#pragma once

#include "System/types.h"
// Offset of the bit count in the last message block
#define HASH_BLOCK_BIT_COUNT_OFFSET 0x38
#include "md5_reset_and_update.h"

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

#ifdef __cplusplus
}
#endif
