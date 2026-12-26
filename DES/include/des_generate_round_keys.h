#ifndef DES_GENERATE_ROUND_KEYS_H
#define DES_GENERATE_ROUND_KEYS_H

#include <stdint.h>

/* Sinh 16 khoa con cho DES */
void des_generate_round_keys(uint64_t key, uint64_t keys[16]);

#endif
