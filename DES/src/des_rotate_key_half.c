#include "des_rotate_key_half.h"

uint32_t des_rotate_key_half(uint32_t half, int steps)
{
    const uint32_t mask = 0x0FFFFFFF;
    half = half & mask;

    /* Dua bit dau ve cuoi sau moi lan dich trai. */
    for (int i = 0; i < steps; i++) {
        uint32_t first = half >> 27;
        half = (half << 1) & mask;
        half = half | first;
    }

    return half;
}
