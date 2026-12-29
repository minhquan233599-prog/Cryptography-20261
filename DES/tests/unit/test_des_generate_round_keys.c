#include "des_generate_round_keys.h"

#include <assert.h>
#include <stdio.h>

int main(void)
{
    /* Khoa con tu K1 den K16 cua khoa mau 133457799BBCDFF1. */
    const uint64_t expected[16] = {
        UINT64_C(0x1B02EFFC7072), UINT64_C(0x79AED9DBC9E5),
        UINT64_C(0x55FC8A42CF99), UINT64_C(0x72ADD6DB351D),
        UINT64_C(0x7CEC07EB53A8), UINT64_C(0x63A53E507B2F),
        UINT64_C(0xEC84B7F618BC), UINT64_C(0xF78A3AC13BFB),
        UINT64_C(0xE0DBEBEDE781), UINT64_C(0xB1F347BA464F),
        UINT64_C(0x215FD3DED386), UINT64_C(0x7571F59467E9),
        UINT64_C(0x97C5D1FABA41), UINT64_C(0x5F43B7F2E73A),
        UINT64_C(0xBF918D3D3F0A), UINT64_C(0xCB3D8B0E17F5)
    };
    uint64_t keys[16];
    des_generate_round_keys(UINT64_C(0x133457799BBCDFF1), keys);
    for (int i = 0; i < 16; i++) {
        if (keys[i] != expected[i]) {
            fprintf(stderr, "Sai khoa con K%d\n", i + 1);
            return 1;
        }
    }
    puts("des_generate_round_keys: PASS");
    return 0;
}
