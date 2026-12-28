#ifndef DES_ROUND_H
#define DES_ROUND_H

#include <stdint.h>

/* Cap nhat hai nua cua khoi sau mot vong DES. */
void des_round(uint32_t *left, uint32_t *right, uint64_t round_key);

#endif
