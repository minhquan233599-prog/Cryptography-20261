#include "des_permute_sbox_output.h"

uint32_t des_permute_sbox_output(uint32_t input)
{
    const int p[32] = {
        16,  7, 20, 21, 29, 12, 28, 17,
         1, 15, 23, 26,  5, 18, 31, 10,
         2,  8, 24, 14, 32, 27,  3,  9,
        19, 13, 30,  6, 22, 11,  4, 25
    };
    uint32_t result = 0;

    /* Lay tung bit tu dau ra cua 8 hop S theo thu tu trong bang P. */
    for (int i = 0; i < 32; i++) {
        int shift = 32 - p[i];
        uint32_t bit = (input >> shift) & 1;
        result = (result << 1) | bit;
    }

    return result;
}
