#pragma once

#include "types.h"
#include "linked_vram_block_pool.h"

// A stretch of video memory, first and last address.
typedef struct Unk02069360 {
    /* 0 */ u32 mStart;
    /* 4 */ u32 mEnd;
} Unk02069360;

#ifdef __cplusplus
extern "C" {
#endif

s32 func_02069360(NNSiGfdLnkVramBlock **a0, NNSiGfdLnkVramBlock **a1, Unk02069360 *a2);

#ifdef __cplusplus
}
#endif
