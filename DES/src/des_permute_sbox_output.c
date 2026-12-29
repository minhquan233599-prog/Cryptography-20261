#include "des_permute_sbox_output.h"
#include "des_permute.h"

uint32_t des_permute_sbox_output(uint32_t input)
{
    const int p[32] = {
        16,  7, 20, 21, 29, 12, 28, 17,
         1, 15, 23, 26,  5, 18, 31, 10,
         2,  8, 24, 14, 32, 27,  3,  9,
        19, 13, 30,  6, 22, 11,  4, 25
    };

    return des_permute(input, 32, p, 32);
}
