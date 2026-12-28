#include "des_feistel.h"

#include <assert.h>
#include <stdio.h>

int main(void)
{
    assert(des_feistel(0xF0AAF0AA, UINT64_C(0x1B02EFFC7072)) == 0x234AA9BB);
    assert(des_feistel(0xEF4A6544, UINT64_C(0x79AED9DBC9E5)) == 0x3CAB87A3);

    puts("des_feistel: PASS");
    return 0;
}
