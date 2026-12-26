#include "des_substitute_sboxes.h"

#include <assert.h>
#include <stdio.h>

int main(void)
{
    assert(des_substitute_sboxes(0) == 0xEFA72C4D);
    assert(des_substitute_sboxes(UINT64_C(0xFFFFFFFFFFFF)) == 0xD9CE3DCB);
    assert(des_substitute_sboxes(UINT64_C(0x6117BA866527)) == 0x5C82B597);
    puts("des_substitute_sboxes: PASS");
    return 0;
}
