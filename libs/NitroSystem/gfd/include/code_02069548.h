#pragma once

#include "types.h"
#include "code_0206933c.h"
#include "linked_vram_block_pool.h"
#include "code_0206955c.h"
#include "code_020697b0.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 NNSi_GfdAllocLnkVram(NNSiGfdLnkVramBlock **freeListHead, NNSiGfdLnkVramBlock **spareListHead, u32 *outAddr,
                         u32 size);
s32 NNS_GfdGetLnkTexVramManagerWorkSize(s32 numMemBlk);

#ifdef __cplusplus
}
#endif
