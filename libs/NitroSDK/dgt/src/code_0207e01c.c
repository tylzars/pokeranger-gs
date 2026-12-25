#include "code_0207e01c.h"

void ProcessBlock(DGTHash1Context *ctx);
asm void MI_CpuCopy8(const void *src, void *dest, u32 size);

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
    src = (const u8 *) input + room;
    for (; blocks > 0; blocks--) {
        MI_CpuCopy8(src, ctx->mBuffer8, 0x40);
        src += 0x40;
        ProcessBlock(ctx);
    }
    if ((length & HASH_BLOCK_OFFSET_MASK) == 0) {
        return;
    }
    MI_CpuCopy8(src, ctx->mBuffer8, length & HASH_BLOCK_OFFSET_MASK);
}
