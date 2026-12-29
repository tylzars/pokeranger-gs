#include "md5_digest_result.h"
#include "cpu_byte_fill_copy.h"
#include "md5_block_and_hash_reset.h"

u8 gHash1Padding[4] = {0x80, 0, 0, 0};

void DGT_Hash1GetDigest_R(void *digest, DGTHash1Context *ctx) {
    u64 bitLength;
    u32 highBits;
    u32 lowBits;
    u32 blockOffset;
    u32 space;

    bitLength = ctx->mLength << 3;
    lowBits = bitLength;
    highBits = bitLength >> 32;
    DGT_Hash1SetSource(ctx, gHash1Padding, 1);
    blockOffset = ctx->mLength & HASH_BLOCK_OFFSET_MASK;
    space = 0x40 - blockOffset;
    if (space < 8) {
        MI_CpuFill8(ctx->mBuffer8 + blockOffset, 0, space);
        ProcessBlock(ctx);
        blockOffset = 0;
        space = 0x40;
    }
    if (space > 8) {
        MI_CpuFill8(ctx->mBuffer8 + blockOffset, 0, space - 8);
    }
    ctx->mBitCountLow = lowBits;
    ctx->mBitCountHigh = highBits;
    ProcessBlock(ctx);
    MI_CpuCopy8(ctx, digest, sizeof(ctx->mState));
    MI_CpuFill8(ctx, 0, sizeof(*ctx));
}
