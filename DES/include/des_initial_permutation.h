#ifndef DES_INITIAL_PERMUTATION_H
#define DES_INITIAL_PERMUTATION_H

#include <stdint.h>

/* DES danh so bit tu trai sang phai, bat dau tu 1. */
uint64_t des_initial_permutation(uint64_t block);

#endif
