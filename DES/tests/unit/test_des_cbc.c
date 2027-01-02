#include "des_cbc.h"
#include "des_bytes.h"

#include <assert.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    uint64_t key = UINT64_C(0x0123456789ABCDEF);
    uint64_t iv = UINT64_C(0x1234567890ABCDEF);
    uint8_t data[32] = "Now is the time for all ";
    size_t length = 24;

    /* Ba khoi ban ma mau, khoi thu tu la phan dem. */
    assert(des_cbc_encrypt(data, &length, sizeof data, key, iv));
    assert(length == 32);
    assert(des_load_block(data) == UINT64_C(0xE5C7CDDE872BF27C));
    assert(des_load_block(data + 8) == UINT64_C(0x43E934008C389C0F));
    assert(des_load_block(data + 16) == UINT64_C(0x683788499A7C05F6));

    /* Doi mot byte cua khoi truoc de lam sai phan dem. */
    data[16] ^= 1;
    assert(!des_cbc_decrypt(data, &length, key, iv));
    data[16] ^= 1;
    assert(des_cbc_decrypt(data, &length, key, iv));
    assert(length == 24 && memcmp(data, "Now is the time for all ", 24) == 0);

    const size_t sizes[] = {0, 1, 7, 8, 9, 16};
    const uint8_t input[] = "hoc DES co space";
    for (size_t i = 0; i < sizeof sizes / sizeof sizes[0]; i++) {
        length = sizes[i];
        memcpy(data, input, length);
        assert(des_cbc_encrypt(data, &length, sizeof data, key, iv));
        assert(length == (sizes[i] / 8 + 1) * 8);
        assert(des_cbc_decrypt(data, &length, key, iv));
        assert(length == sizes[i] && memcmp(data, input, length) == 0);
    }

    length = 8;
    assert(!des_cbc_encrypt(data, &length, 8, key, iv));
    length = 7;
    assert(!des_cbc_decrypt(data, &length, key, iv));
    length = 0;
    assert(!des_cbc_decrypt(data, &length, key, iv));
    puts("des_cbc: PASS");
    return 0;
}
