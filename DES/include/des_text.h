#ifndef DES_TEXT_H
#define DES_TEXT_H

#include <stdint.h>
#include <stdio.h>

/* Nguoi goi tu free chuoi sau khi dung. */
uint8_t *des_read_line(FILE *stream, size_t *length);
void des_print_hex(const uint8_t *data, size_t length);

#endif
