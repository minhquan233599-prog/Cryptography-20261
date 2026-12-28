#include "des_round.h"

#include <assert.h>
#include <stdio.h>

int main(void)
{
    /* Hai nua cua khoi 0123456789ABCDEF sau hoan vi dau vao. */
    uint32_t left = 0xCC00CCFF;
    uint32_t right = 0xF0AAF0AA;

    des_round(&left, &right, UINT64_C(0x1B02EFFC7072));
    assert(left == 0xF0AAF0AA);
    assert(right == 0xEF4A6544);

    des_round(&left, &right, UINT64_C(0x79AED9DBC9E5));
    assert(left == 0xEF4A6544);
    assert(right == 0xCC017709);

    puts("des_round: PASS");
    return 0;
}
