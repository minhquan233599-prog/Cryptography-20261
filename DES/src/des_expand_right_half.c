#include "des_expand_right_half.h"

uint64_t des_expand_right_half(uint32_t right)
{
    const int expansion[48] = {
        32,  1,  2,  3,  4,  5,
         4,  5,  6,  7,  8,  9,
         8,  9, 10, 11, 12, 13,
        12, 13, 14, 15, 16, 17,
        16, 17, 18, 19, 20, 21,
        20, 21, 22, 23, 24, 25,
        24, 25, 26, 27, 28, 29,
        28, 29, 30, 31, 32,  1
    };
    uint64_t result = 0;

    /* Bang E danh so bit tu trai sang phai, bat dau tu 1. */
    for (int i = 0; i < 48; i++) {
        int shift = 32 - expansion[i];
        uint32_t bit = (right >> shift) & 1;
        result = (result << 1) | bit;
    }

    return result;
}
