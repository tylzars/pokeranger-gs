#pragma once

#include "System/types.h"

#define HASH_BLOCK_OFFSET_MASK 0x3f

typedef struct DGTHash1Context {
    /* 00 */ u32 mState[4];
    /* 10 */ u64 mLength;
    // one 64-byte block; the bit count goes in its last two words
    union {
        /* 18 */ u8 mBuffer8[0x40];
        struct {
            /* 18 */ u8 mBlockStart[0x38];
            /* 50 */ u32 mBitCountLow;
            /* 54 */ u32 mBitCountHigh;
        };
    };
} DGTHash1Context;

#ifdef __cplusplus
extern "C" {
#endif

void DGT_Hash1Reset(DGTHash1Context *ctx);
void DGT_Hash1SetSource(DGTHash1Context *ctx, const void *input, u32 length);

#ifdef __cplusplus
}
#endif
