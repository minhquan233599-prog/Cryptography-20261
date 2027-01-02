#include "des_text.h"

#include <stdlib.h>

uint8_t *des_read_line(FILE *stream, size_t *length)
{
    size_t capacity = 64;
    size_t count = 0;
    uint8_t *data = malloc(capacity);
    if (data == NULL) {
        return NULL;
    }

    int ch = fgetc(stream);
    while (ch != EOF && ch != '\n') {
        /* Chua mot byte cho ky tu ket thuc chuoi. */
        if (count == capacity - 1) {
            if (capacity > SIZE_MAX / 2) {
                free(data);
                return NULL;
            }
            capacity *= 2;
            uint8_t *larger = realloc(data, capacity);
            if (larger == NULL) {
                free(data);
                return NULL;
            }
            data = larger;
        }
        data[count++] = (uint8_t)ch;
        ch = fgetc(stream);
    }

    if (ferror(stream) || (ch == EOF && count == 0)) {
        free(data);
        return NULL;
    }
    data[count] = 0;
    *length = count;
    return data;
}

void des_print_hex(const uint8_t *data, size_t length)
{
    for (size_t i = 0; i < length; i++) {
        printf("%02X", (unsigned int)data[i]);
    }
    putchar('\n');
}
