#include "des_initial_permutation.h"

#include <inttypes.h>
#include <stdio.h>

int main(void)
{
    const struct {
        uint64_t input;
        uint64_t expected;
    } cases[] = {
        { UINT64_C(0x0123456789ABCDEF), UINT64_C(0xCC00CCFFF0AAF0AA) },
        { UINT64_C(0), UINT64_C(0) },
        { UINT64_MAX, UINT64_MAX },
        { UINT64_C(0x8000000000000000), UINT64_C(0x0000000001000000) },
        { UINT64_C(1), UINT64_C(0x0000008000000000) }
    };

    for (size_t i = 0; i < sizeof cases / sizeof cases[0]; ++i) {
        uint64_t actual = des_initial_permutation(cases[i].input);
        if (actual != cases[i].expected) {
            fprintf(stderr, "IP(%016" PRIX64 ") = %016" PRIX64
                    ", expected %016" PRIX64 "\n",
                    cases[i].input, actual, cases[i].expected);
            return 1;
        }
    }

    puts("DES initial permutation: PASS (5 cases)");
    return 0;
}
