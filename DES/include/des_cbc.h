#ifndef DES_CBC_H
#define DES_CBC_H

#include <stdbool.h>
#include <stddef.h>
#include <stdint.h>

/* Xu ly ngay tren data. Khi ma hoa can chua them toi da 8 byte.
   length chi thay doi khi thanh cong. */
bool des_cbc_encrypt(uint8_t *data, size_t *length, size_t capacity, uint64_t key, uint64_t iv);
bool des_cbc_decrypt(uint8_t *data, size_t *length, uint64_t key, uint64_t iv);

#endif
