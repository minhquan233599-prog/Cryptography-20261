#include "des_substitute_sboxes.h"

#include <assert.h>
#include <stdio.h>

int main(void)
{
    /* Lap cung nhom 6 bit cho 8 hop S, thu ca 4 hang o cot dau va cot cuoi. */
    const uint64_t repeat = UINT64_C(0x041041041041);
    assert(des_substitute_sboxes(0) == 0xEFA72C4D);
    assert(des_substitute_sboxes(1 * repeat) == 0x03DDEAD1);
    assert(des_substitute_sboxes(32 * repeat) == 0x40DA4917);
    assert(des_substitute_sboxes(33 * repeat) == 0xFD13B462);

    assert(des_substitute_sboxes(30 * repeat) == 0x7A8F9B17);
    assert(des_substitute_sboxes(31 * repeat) == 0x85196862);
    assert(des_substitute_sboxes(62 * repeat) == 0x0F74E628);
    assert(des_substitute_sboxes(UINT64_C(0xFFFFFFFFFFFF)) == 0xD9CE3DCB);

    /* Moi hop nhan mot nhom bit khac nhau o vong dau cua bai mau. */
    assert(des_substitute_sboxes(UINT64_C(0x6117BA866527)) == 0x5C82B597);
    puts("des_substitute_sboxes: PASS");
    return 0;
}
