#ifndef DES_PROCESS_BLOCK_H
#define DES_PROCESS_BLOCK_H

#include <stdbool.h>
#include <stdint.h>

uint64_t des_process_block(uint64_t block, uint64_t key, bool decrypt);

#endif
