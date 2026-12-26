#include "des_generate_round_keys.h"

#include <assert.h>
#include <stdio.h>

int main(void)
{
    uint64_t keys[16];
    des_generate_round_keys(UINT64_C(0x133457799BBCDFF1), keys);
    assert(keys[0] == UINT64_C(0x1B02EFFC7072));
    assert(keys[1] == UINT64_C(0x79AED9DBC9E5));
    assert(keys[15] == UINT64_C(0xCB3D8B0E17F5));
    puts("des_generate_round_keys: PASS");
    return 0;
}
