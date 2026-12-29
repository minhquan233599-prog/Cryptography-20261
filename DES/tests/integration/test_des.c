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

    /* R0 sau IP va R1 den R16 cua khoi mau. */
    const uint32_t expected_right[17] = {
        0xF0AAF0AA, 0xEF4A6544, 0xCC017709, 0xA25C0BF4,
        0x77220045, 0x8A4FA637, 0xE967CD69, 0x064ABA10,
        0xD5694B90, 0x247CC67A, 0xB7D5D7B2, 0xC5783C78,
        0x75BD1858, 0x18C3155A, 0xC28C960D, 0x43423234,
        0x0A4CD995
    };
    uint64_t input = des_initial_permutation(block);
    uint32_t left = input >> 32;
    uint32_t right = input & UINT32_MAX;
    printf("Vong  0: L = %08" PRIX32 "  R = %08" PRIX32 "\n", left, right);
    assert(left == 0xCC00CCFF && right == expected_right[0]);

    for (int i = 0; i < 16; i++) {
        des_round(&left, &right, keys[i]);
        printf("Vong %2d: L = %08" PRIX32 "  R = %08" PRIX32 "\n", i + 1, left, right);

        /* Nua trai cua vong nay la nua phai cua vong truoc. */
        if (left != expected_right[i] || right != expected_right[i + 1]) {
            fprintf(stderr, "Sai vong %d, can L = %08" PRIX32 "  R = %08" PRIX32 "\n",
                    i + 1, expected_right[i], expected_right[i + 1]);
            return 1;
        }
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
