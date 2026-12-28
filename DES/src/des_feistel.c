#include "des_feistel.h"
#include "des_expand_right_half.h"
#include "des_substitute_sboxes.h"
#include "des_permute_sbox_output.h"

uint32_t des_feistel(uint32_t right, uint64_t round_key)
{
    /* Mo rong nua phai len 48 bit roi XOR voi khoa con. */
    uint64_t expanded = des_expand_right_half(right);
    uint64_t mixed = expanded ^ round_key;

    /* Qua 8 hop S de thu ve 32 bit roi hoan vi theo bang P. */
    uint32_t output = des_substitute_sboxes(mixed);
    return des_permute_sbox_output(output);
}
