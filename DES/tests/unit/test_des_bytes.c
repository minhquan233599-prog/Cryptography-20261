#include "des_bytes.h"

#include <assert.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    const uint8_t input[8] = {0x01, 0x23, 0x45, 0x67, 0x89, 0xAB, 0xCD, 0xEF};
    uint8_t output[8];
    uint64_t block = des_load_block(input);
    assert(block == UINT64_C(0x0123456789ABCDEF));
    des_store_block(block, output);
    assert(memcmp(input, output, 8) == 0);

    puts("des_bytes: PASS");
    return 0;
}
