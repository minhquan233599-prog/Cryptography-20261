#include "des_bytes.h"

uint64_t des_load_block(const uint8_t bytes[8])
{
    /* Byte dau tien nam o 8 bit cao nhat. */
    uint64_t block = 0;
    for (int i = 0; i < 8; i++) {
        block = (block << 8) | bytes[i];
    }
    return block;
}

void des_store_block(uint64_t block, uint8_t bytes[8])
{
    for (int i = 7; i >= 0; i--) {
        bytes[i] = block & 0xFF;
        block >>= 8;
    }
}
