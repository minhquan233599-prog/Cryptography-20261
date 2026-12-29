#include "des_decrypt_block.h"
#include "des_process_block.h"

uint64_t des_decrypt_block(uint64_t block, uint64_t key)
{
    return des_process_block(block, key, true);
}
