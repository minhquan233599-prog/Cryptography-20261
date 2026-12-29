#include "des_encrypt_block.h"
#include "des_generate_round_keys.h"
#include "des_initial_permutation.h"
#include "des_round.h"
#include "des_final_permutation.h"

uint64_t des_encrypt_block(uint64_t block, uint64_t key)
{
    uint64_t keys[16];
    des_generate_round_keys(key, keys);

    /* Tach khoi thanh hai nua 32 bit sau hoan vi dau. */
    uint64_t input = des_initial_permutation(block);
    uint32_t left = input >> 32;
    uint32_t right = input & UINT32_MAX;

    /* Ma hoa dung khoa con tu K1 den K16. */
    for (int i = 0; i < 16; i++) {
        des_round(&left, &right, keys[i]);
    }

    /* Ghep nua phai truoc nua trai roi hoan vi cuoi. */
    uint64_t combined = ((uint64_t)right << 32) | left;
    return des_final_permutation(combined);
}
