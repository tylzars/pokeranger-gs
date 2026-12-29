#include "md5_reset_and_update.h"
#include "md5_block_and_hash_reset.h"
#include "cpu_byte_fill_copy.h"

void DGT_Hash1Reset(DGTHash1Context *ctx) {
    ctx->mState[0] = 0x67452301;
    ctx->mState[1] = 0xefcdab89;
    ctx->mState[2] = 0x98badcfe;
    ctx->mState[3] = 0x10325476;
    ctx->mLength = 0;
}

// Adds length bytes of input to the hash, running ProcessBlock on each full 64-byte block.
void DGT_Hash1SetSource(DGTHash1Context *ctx, const void *input, u32 length) {
    u32 used;
    u32 room;
    int blocks;
    const u8 *src;

    used = ctx->mLength & HASH_BLOCK_OFFSET_MASK;
    ctx->mLength += length;
    room = 0x40 - used;
    if (room > length) {
        if (length == 0) {
            return;
        }
        MI_CpuCopy8(input, ctx->mBuffer8 + used, length);
        return;
    }
    MI_CpuCopy8(input, ctx->mBuffer8 + used, room);
    ProcessBlock(ctx);
    length -= room;
    blocks = length >> 6;
    src = input;
    src += room;
    for (; blocks > 0; blocks--) {
        MI_CpuCopy8(src, ctx->mBuffer8, sizeof(ctx->mBuffer8));
        src += 0x40;
        ProcessBlock(ctx);
    }
    if ((length & HASH_BLOCK_OFFSET_MASK) == 0) {
        return;
    }
    MI_CpuCopy8(src, ctx->mBuffer8, length & HASH_BLOCK_OFFSET_MASK);
}
