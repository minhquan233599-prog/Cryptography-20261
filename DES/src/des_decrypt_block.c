#include "des_decrypt_block.h"
#include "des_generate_round_keys.h"
#include "des_initial_permutation.h"
#include "des_round.h"
#include "des_final_permutation.h"

uint64_t des_decrypt_block(uint64_t block, uint64_t key)
{
    uint64_t keys[16];
    des_generate_round_keys(key, keys);

    /* Tach khoi thanh hai nua 32 bit sau hoan vi dau. */
    uint64_t input = des_initial_permutation(block);
    uint32_t left = input >> 32;
    uint32_t right = input & UINT32_MAX;

    /* Giai ma dung khoa con theo thu tu nguoc tu K16 ve K1. */
    for (int i = 15; i >= 0; i--) {
        des_round(&left, &right, keys[i]);
    }

    /* Ghep nua phai truoc nua trai roi hoan vi cuoi. */
    uint64_t combined = ((uint64_t)right << 32) | left;
    return des_final_permutation(combined);
}
