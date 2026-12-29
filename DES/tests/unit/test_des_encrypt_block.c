#include "des_encrypt_block.h"

#include <assert.h>
#include <stdio.h>

int main(void)
{
    uint64_t key = UINT64_C(0x133457799BBCDFF1);
    uint64_t input = UINT64_C(0x0123456789ABCDEF);

    assert(des_encrypt_block(input, key) == UINT64_C(0x85E813540F0AB405));
    assert(des_encrypt_block(UINT64_C(0), 0) == UINT64_C(0x8CA64DE9C1B123A7));

    puts("des_encrypt_block: PASS");
    return 0;
}
