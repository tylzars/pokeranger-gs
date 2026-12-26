#pragma once

#include "types.h"
#include "linked_vram_block_pool.h"

#ifdef __cplusplus
extern "C" {
#endif

void func_0206969c(NNSiGfdLnkVramBlock **a0, NNSiGfdLnkVramBlock **a1);
s32 NNSi_GfdFreeLnkVram(NNSiGfdLnkVramBlock **a0, NNSiGfdLnkVramBlock **a1, u32 a2, u32 a3);

#ifdef __cplusplus
}
#endif
