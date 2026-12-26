#include "des_expand_right_half.h"

#include <assert.h>
#include <stdio.h>

int main(void)
{
    assert(des_expand_right_half(0) == 0);
    assert(des_expand_right_half(UINT32_MAX) == UINT64_C(0xFFFFFFFFFFFF));
    assert(des_expand_right_half(0xF0AAF0AA) == UINT64_C(0x7A15557A1555));

    /* Kiem tra hai bit o bien duoc lap lai theo bang E. */
    assert(des_expand_right_half(1) == UINT64_C(0x800000000002));
    assert(des_expand_right_half(0x80000000) == UINT64_C(0x400000000001));
    puts("des_expand_right_half: PASS");
    return 0;
}
