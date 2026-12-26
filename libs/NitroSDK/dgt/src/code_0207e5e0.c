#include "code_0207e5e0.h"
#include "code_02079d64.h"
#include "mi_memory.h"

extern struct Unk0207e5e0 data_020a9a04;

void DGT_Hash2SetSource(DGTHash2Context *ctx, const u8 *input, u32 length) {
    u8 *buf;
    u32 chunkLen;
    u32 total;

    buf = ctx->mMessageBlock;
    if (length == 0) {
        return;
    }
    total = ctx->mBitCountLow + (length << 3);
    if (total < ctx->mBitCountLow) {
        ctx->mBitCountHigh++;
    }
    ctx->mBitCountHigh += length >> 29;
    ctx->mBitCountLow = total;
    if (ctx->mBufferLen != 0) {
        if (ctx->mBufferLen + length >= 0x40) {
            chunkLen = 0x40 - ctx->mBufferLen;
            MI_CpuCopy8(input, buf + ctx->mBufferLen, chunkLen);
            length -= chunkLen;
            input += chunkLen;
            data_020a9a04.mHashBlockFunc(ctx, buf, 0x40);
            ctx->mBufferLen = 0;
        } else {
            MI_CpuCopy8(input, buf + ctx->mBufferLen, length);
            ctx->mBufferLen += length;
            return;
        }
    }
    if (length >= 0x40) {
        chunkLen = length & ~0x3f;
        length -= chunkLen;
        if (((u32) input & 3) == 0) {
            data_020a9a04.mHashBlockFunc(ctx, input, chunkLen);
            input += chunkLen;
        } else {
            do {
                MI_CpuCopy8(input, buf, 0x40);
                input += 0x40;
                data_020a9a04.mHashBlockFunc(ctx, buf, 0x40);
                chunkLen -= 0x40;
            } while ((s32) chunkLen > 0);
        }
    }
    ctx->mBufferLen = length;
    if (length != 0) {
        MI_CpuCopy8(input, buf, length);
    }
}

void DGT_Hash2GetDigest(DGTHash2Context *ctx, u8 *digest) {
    s32 len;
    u32 *blockWords;
    s32 wordIndex;
    u8 *blockBytes;
    u32 bitCountLow;
    u32 bitCountHigh;
    u32 stateWord0;
    u32 stateWord1;
    u32 stateWord2;
    u32 stateWord3;
    u32 stateWord4;

    len = ctx->mBufferLen;
    blockWords = ctx->mMessageBlock;
    wordIndex = len >> 2;
    if ((len & 3) == 0) {
        blockWords[wordIndex] = 0;
    }
    blockBytes = ctx->mMessageBlock;
    blockBytes[len] = 0x80;
    len++;
    while ((len & 3) != 0) {
        blockBytes[len++] = 0;
    }
    wordIndex++;
    if (ctx->mBufferLen >= 0x38) {
        while (wordIndex < 0x10) {
            blockWords[wordIndex] = 0;
            wordIndex++;
        }
        data_020a9a04.mHashBlockFunc(ctx, blockWords, 0x40);
        wordIndex = 0;
    }
    while (wordIndex < 0xe) {
        blockWords[wordIndex] = 0;
        wordIndex++;
    }
    bitCountLow = ctx->mBitCountLow;
    blockBytes[0x3f] = bitCountLow;
    blockBytes[0x3e] = bitCountLow >> 8;
    blockBytes[0x3d] = bitCountLow >> 0x10;
    blockBytes[0x3c] = bitCountLow >> 0x18;
    bitCountHigh = ctx->mBitCountHigh;
    blockBytes[0x3b] = bitCountHigh;
    blockBytes[0x3a] = bitCountHigh >> 8;
    blockBytes[0x39] = bitCountHigh >> 0x10;
    blockBytes[0x38] = bitCountHigh >> 0x18;
    data_020a9a04.mHashBlockFunc(ctx, blockWords, 0x40);
    stateWord0 = ctx->mWords[0];
    digest[0] = stateWord0 >> 0x18;
    digest[1] = stateWord0 >> 0x10;
    digest[2] = stateWord0 >> 8;
    digest[3] = stateWord0;
    stateWord1 = ctx->mWords[1];
    digest[4] = stateWord1 >> 0x18;
    digest[5] = stateWord1 >> 0x10;
    digest[6] = stateWord1 >> 8;
    digest[7] = stateWord1;
    stateWord2 = ctx->mWords[2];
    digest[8] = stateWord2 >> 0x18;
    digest[9] = stateWord2 >> 0x10;
    digest[0xa] = stateWord2 >> 8;
    digest[0xb] = stateWord2;
    stateWord3 = ctx->mWords[3];
    digest[0xc] = stateWord3 >> 0x18;
    digest[0xd] = stateWord3 >> 0x10;
    digest[0xe] = stateWord3 >> 8;
    digest[0xf] = stateWord3;
    stateWord4 = ctx->mWords[4];
    digest[0x10] = stateWord4 >> 0x18;
    digest[0x11] = stateWord4 >> 0x10;
    digest[0x12] = stateWord4 >> 8;
    digest[0x13] = stateWord4;
    ctx->mBufferLen = 0;
    MIi_CpuClear32(0, &ctx, 4);
}
