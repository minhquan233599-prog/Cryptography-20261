#include "des_round.h"
#include "des_feistel.h"

void des_round(uint32_t *left, uint32_t *right, uint64_t round_key)
{
    /* Luu nua phai cu de gan cho nua trai o vong tiep theo. */
    uint32_t old_right = *right;
    *right = *left ^ des_feistel(old_right, round_key);
    *left = old_right;
}
