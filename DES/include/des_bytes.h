#ifndef DES_BYTES_H
#define DES_BYTES_H

#include <stdint.h>

uint64_t des_load_block(const uint8_t bytes[8]);
void des_store_block(uint64_t block, uint8_t bytes[8]);

#endif
