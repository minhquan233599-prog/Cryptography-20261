#include "des_process_block.h"

#include <assert.h>
#include <stdio.h>

int main(void)
{
    uint64_t key = UINT64_C(0x133457799BBCDFF1);
    uint64_t plain = UINT64_C(0x0123456789ABCDEF);
    uint64_t cipher = UINT64_C(0x85E813540F0AB405);

    assert(des_process_block(plain, key, false) == cipher);
    assert(des_process_block(cipher, key, true) == plain);

    puts("des_process_block: PASS");
    return 0;
}
