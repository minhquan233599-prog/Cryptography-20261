#ifndef DES_PERMUTE_H
#define DES_PERMUTE_H

#include <stdint.h>

/* Moi vi tri trong bang nam trong khoang tu 1 den input_bits, toi da 64 bit. */
uint64_t des_permute(uint64_t input, int input_bits, const int table[], int output_bits);

#endif
