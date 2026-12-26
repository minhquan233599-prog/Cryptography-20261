#include "des_permuted_choice_1.h"

uint64_t des_permuted_choice_1(uint64_t key)
{
    const int pc[56] = {
        57, 49, 41, 33, 25, 17, 9,
        1, 58, 50, 42, 34, 26, 18,
        10, 2, 59, 51, 43, 35, 27,
        19, 11, 3, 60, 52, 44, 36,
        63, 55, 47, 39, 31, 23, 15,
        7, 62, 54, 46, 38, 30, 22,
        14, 6, 61, 53, 45, 37, 29,
        21, 13, 5, 28, 20, 12, 4
    };
    uint64_t result = 0;

    /* Vi tri dau tien tinh tu bit ngoai cung ben trai. */
    for (int i = 0; i < 56; i++) {
        int shift = 64 - pc[i];
        uint64_t bit = (key >> shift) & 1;
        result = (result << 1) | bit;
    }

    return result;
}
