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

// Offset of the bit count in the last message block
#define HASH_BLOCK_BIT_COUNT_OFFSET 0x38

// The running state of a hash: five mWords, the bit count (mBitCountLow, mBitCountHigh), the number of buffered bytes
// (mBufferLen) and the 64-byte mMessageBlock they sit in.
typedef struct DGTHash2Context {
    /* 00 */ u32 mWords[5];
    /* 14 */ u32 mBitCountLow;
    /* 18 */ u32 mBitCountHigh;
    /* 1c */ int mBufferLen;
    /* 20 */ u8 mMessageBlock[0x40];
    /* 60 */ u8 mUnk_60[8];
} DGTHash2Context;

#ifdef __cplusplus
extern "C" {
#endif

void ProcessBlock(DGTHash1Context *ctx);
void DGT_Hash2Reset(DGTHash2Context *ctx);

void DGT_Hash1GetDigest_R(void *digest, DGTHash1Context *ctx);

#ifdef __cplusplus
}
#endif
