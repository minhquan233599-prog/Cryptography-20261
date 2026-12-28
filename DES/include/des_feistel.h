#ifndef DES_FEISTEL_H
#define DES_FEISTEL_H

#include <stdint.h>

uint32_t des_feistel(uint32_t right, uint64_t round_key);

#endif
