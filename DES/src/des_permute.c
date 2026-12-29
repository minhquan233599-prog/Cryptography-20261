#include "des_permute.h"

uint64_t des_permute(uint64_t input, int input_bits, const int table[], int output_bits)
{
    uint64_t result = 0;

    /* Bang DES dem tu 1 ben trai, con phep dich dem tu 0 ben phai. */
    for (int i = 0; i < output_bits; i++) {
        int shift = input_bits - table[i];
        uint64_t bit = (input >> shift) & 1;
        result = (result << 1) | bit;
    }

    return result;
}
