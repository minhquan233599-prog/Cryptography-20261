#include "des_generate_round_keys.h"

#include "des_permuted_choice_1.h"
#include "des_rotate_key_half.h"
#include "des_permuted_choice_2.h"

void des_generate_round_keys(uint64_t key, uint64_t keys[16])
{
    const int shifts[16] = {1, 1, 2, 2, 2, 2, 2, 2, 1, 2, 2, 2, 2, 2, 2, 1};
    uint64_t selected = des_permuted_choice_1(key);

    /* Tach khoa thanh hai nua 28 bit. */
    uint32_t left = selected >> 28;
    uint32_t right = selected & 0x0FFFFFFF;

    for (int i = 0; i < 16; i++) {
        left = des_rotate_key_half(left, shifts[i]);
        right = des_rotate_key_half(right, shifts[i]);

        /* Ghep hai nua truoc khi chon 48 bit cho vong nay. */
        uint64_t combined = ((uint64_t)left << 28) | right;
        keys[i] = des_permuted_choice_2(combined);
    }
}
