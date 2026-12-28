#include "des_final_permutation.h"

uint64_t des_final_permutation(uint64_t block)
{
    const int fp[64] = {
        40,  8, 48, 16, 56, 24, 64, 32,
        39,  7, 47, 15, 55, 23, 63, 31,
        38,  6, 46, 14, 54, 22, 62, 30,
        37,  5, 45, 13, 53, 21, 61, 29,
        36,  4, 44, 12, 52, 20, 60, 28,
        35,  3, 43, 11, 51, 19, 59, 27,
        34,  2, 42, 10, 50, 18, 58, 26,
        33,  1, 41,  9, 49, 17, 57, 25
    };
    uint64_t result = 0;

    /* Lay tung bit theo bang FP, tinh tu trai sang phai. */
    for (int i = 0; i < 64; i++) {
        int shift = 64 - fp[i];
        uint64_t bit = (block >> shift) & 1;
        result = (result << 1) | bit;
    }

    return result;
}
