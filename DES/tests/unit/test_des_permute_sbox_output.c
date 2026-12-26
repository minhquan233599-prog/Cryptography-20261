#include "des_permute_sbox_output.h"

#include <assert.h>
#include <stdio.h>

int main(void)
{
    assert(des_permute_sbox_output(0) == 0);
    assert(des_permute_sbox_output(UINT32_MAX) == UINT32_MAX);
    assert(des_permute_sbox_output(0x5C82B597) == 0x234AA9BB);

    /* Kiem tra vi tri moi cua bit dau va bit cuoi. */
    assert(des_permute_sbox_output(0x80000000) == 0x00800000);
    assert(des_permute_sbox_output(1) == 0x00000800);
    puts("des_permute_sbox_output: PASS");
    return 0;
}
