#include "des_cbc.h"
#include "des_text.h"

#include <stdlib.h>

int main(void)
{
    /* Khoa va IV co dinh de chay vi du tren lop. */
    uint64_t key = UINT64_C(0x0123456789ABCDEF);
    uint64_t iv = UINT64_C(0x1234567890ABCDEF);
    size_t length = 0;
    printf("Nhap chuoi: ");
    uint8_t *data = des_read_line(stdin, &length);
    if (data == NULL || length > SIZE_MAX - 8) {
        free(data);
        return 1;
    }

    size_t capacity = length + 8;
    uint8_t *buffer = realloc(data, capacity);
    if (buffer == NULL) {
        free(data);
        return 1;
    }
    if (!des_cbc_encrypt(buffer, &length, capacity, key, iv)) {
        puts("Ma hoa that bai");
        free(buffer);
        return 1;
    }
    printf("Ban ma CBC: ");
    des_print_hex(buffer, length);

    if (!des_cbc_decrypt(buffer, &length, key, iv)) {
        puts("Giai ma that bai");
        free(buffer);
        return 1;
    }
    printf("Giai ma: ");
    fwrite(buffer, 1, length, stdout);
    putchar('\n');
    free(buffer);
    return 0;
}
