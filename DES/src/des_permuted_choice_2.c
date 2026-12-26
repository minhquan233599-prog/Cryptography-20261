#include "des_permuted_choice_2.h"

uint64_t des_permuted_choice_2(uint64_t key)
{
    const int pc[48] = {
        14, 17, 11, 24, 1, 5, 3,
        28, 15, 6, 21, 10, 23, 19,
        12, 4, 26, 8, 16, 7, 27,
        20, 13, 2, 41, 52, 31, 37,
        47, 55, 30, 40, 51, 45, 33,
        48, 44, 49, 39, 56, 34, 53,
        46, 42, 50, 36, 29, 32
    };
    uint64_t result = 0;

    /* Vi tri dau tien tinh tu bit ngoai cung ben trai. */
    for (int i = 0; i < 48; i++) {
        int shift = 56 - pc[i];
        uint64_t bit = (key >> shift) & 1;
        result = (result << 1) | bit;
    }

    return result;
}
