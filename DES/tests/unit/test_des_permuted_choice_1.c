#include "des_permuted_choice_1.h"

#include <assert.h>
#include <stdio.h>

int main(void)
{
    assert(des_permuted_choice_1(0) == 0);
    assert(des_permuted_choice_1(UINT64_C(0x133457799BBCDFF1)) == UINT64_C(0xF0CCAAF556678F));
    puts("des_permuted_choice_1: PASS");
    return 0;
}
