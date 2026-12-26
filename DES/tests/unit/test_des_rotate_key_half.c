#include "des_rotate_key_half.h"

#include <assert.h>
#include <stdio.h>

int main(void)
{
    assert(des_rotate_key_half(0x08000000, 1) == 1);
    assert(des_rotate_key_half(0x0C000000, 2) == 3);
    assert(des_rotate_key_half(0x0F0CCAAF, 1) == 0x0E19955F);
    puts("des_rotate_key_half: PASS");
    return 0;
}
