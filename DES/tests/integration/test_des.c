#include "des_encrypt_block.h"
#include "des_decrypt_block.h"
#include "des_generate_round_keys.h"
#include "des_initial_permutation.h"
#include "des_round.h"
#include "des_final_permutation.h"

#include <assert.h>
#include <inttypes.h>
#include <stdio.h>

int main(void)
{
    uint64_t block = UINT64_C(0x0123456789ABCDEF);
    uint64_t key = UINT64_C(0x133457799BBCDFF1);
    uint64_t keys[16];
    des_generate_round_keys(key, keys);

    /* In hai nua sau IP va sau tung vong de doi chieu voi bai tren lop. */
    uint64_t input = des_initial_permutation(block);
    uint32_t left = input >> 32;
    uint32_t right = input & UINT32_MAX;
    printf("Vong  0: L = %08" PRIX32 "  R = %08" PRIX32 "\n", left, right);

    for (int i = 0; i < 16; i++) {
        des_round(&left, &right, keys[i]);
        printf("Vong %2d: L = %08" PRIX32 "  R = %08" PRIX32 "\n", i + 1, left, right);
    }

    /* So sanh ket qua tung buoc voi ham ma hoa va ban ma mau. */
    uint64_t combined = ((uint64_t)right << 32) | left;
    uint64_t encrypted = des_encrypt_block(block, key);
    assert(des_final_permutation(combined) == encrypted);
    assert(encrypted == UINT64_C(0x85E813540F0AB405));
    assert(des_decrypt_block(encrypted, key) == block);

    puts("DES: PASS");
    return 0;
}
