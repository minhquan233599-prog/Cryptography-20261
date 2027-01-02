#include "des_cbc.h"
#include "des_bytes.h"
#include "des_encrypt_block.h"
#include "des_decrypt_block.h"

bool des_cbc_encrypt(uint8_t *data, size_t *length, size_t capacity, uint64_t key, uint64_t iv)
{
    if (data == NULL || length == NULL || *length > capacity) {
        return false;
    }

    /* PKCS#7: neu vua du khoi thi them 8 byte 08. */
    size_t padding = 8 - *length % 8;
    if (capacity - *length < padding) {
        return false;
    }
    for (size_t i = 0; i < padding; i++) {
        data[*length + i] = (uint8_t)padding;
    }
    *length += padding;

    uint64_t previous = iv;
    for (size_t i = 0; i < *length; i += 8) {
        uint64_t block = des_load_block(data + i);
        previous = des_encrypt_block(block ^ previous, key);
        des_store_block(previous, data + i);
    }
    return true;
}

bool des_cbc_decrypt(uint8_t *data, size_t *length, uint64_t key, uint64_t iv)
{
    if (data == NULL || length == NULL || *length == 0 || *length % 8 != 0) {
        return false;
    }

    /* Di tu cuoi ve dau de khoi ma phia truoc van con nguyen khi XOR. */
    for (size_t end = *length; end > 0; end -= 8) {
        size_t start = end - 8;
        uint64_t previous = iv;
        if (start > 0) {
            previous = des_load_block(data + start - 8);
        }

        uint64_t block = des_load_block(data + start);
        uint64_t plain = des_decrypt_block(block, key) ^ previous;
        if (end == *length) {
            /* Kiem tra dem truoc khi ghi de ban ma. */
            size_t padding = plain & 0xFF;
            if (padding == 0 || padding > 8) {
                return false;
            }
            for (size_t i = 0; i < padding; i++) {
                if (((plain >> (8 * i)) & 0xFF) != padding) {
                    return false;
                }
            }
        }
        des_store_block(plain, data + start);
    }

    *length -= data[*length - 1];
    data[*length] = 0;
    return true;
}
