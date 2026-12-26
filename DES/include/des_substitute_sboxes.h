#ifndef DES_SUBSTITUTE_SBOXES_H
#define DES_SUBSTITUTE_SBOXES_H

#include <stdint.h>

/* Thay the 48 bit bang 8 hop S cua DES */
uint32_t des_substitute_sboxes(uint64_t input);

#endif
