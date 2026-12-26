#include "des_permuted_choice_2.h"

#include <assert.h>
#include <stdio.h>

int main(void)
{
    assert(des_permuted_choice_2(0) == 0);
    assert(des_permuted_choice_2(UINT64_C(0xE19955FAACCF1E)) == UINT64_C(0x1B02EFFC7072));
    puts("des_permuted_choice_2: PASS");
    return 0;
}
