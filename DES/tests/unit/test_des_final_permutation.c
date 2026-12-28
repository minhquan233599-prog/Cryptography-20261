#include "des_final_permutation.h"
#include "des_initial_permutation.h"

#include <assert.h>
#include <stdio.h>

int main(void)
{
    uint64_t block = UINT64_C(0x0A4CD99543423234);
    assert(des_final_permutation(block) == UINT64_C(0x85E813540F0AB405));

    /* Kiem tra FP dao nguoc IP tai tung vi tri bit. */
    for (int i = 0; i < 64; i++) {
        uint64_t input = UINT64_C(1) << i;
        assert(des_final_permutation(des_initial_permutation(input)) == input);
    }

    puts("des_final_permutation: PASS");
    return 0;
}
