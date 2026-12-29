#include "des_permute.h"

#include <assert.h>
#include <stdio.h>

int main(void)
{
    /* Voi 1010, lay bit cuoi roi lap lai bit dau. */
    const int positions[] = {4, 1, 1, 2, 3};
    assert(des_permute(0xA, 4, positions, 5) == 0x0D);

    const int ends[] = {1, 64};
    assert(des_permute(UINT64_C(1) << 63, 64, ends, 2) == 2);
    assert(des_permute(1, 64, ends, 2) == 1);

    puts("des_permute: PASS");
    return 0;
}
