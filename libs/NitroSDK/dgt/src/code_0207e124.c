#include "code_0207e124.h"
#include "code_02079d64.h"
#include "code_0207e01c.h"
#include "code_0207e1dc.h"

u8 gHash1Padding[4] = {0x80, 0, 0, 0};

void DGT_Hash1GetDigest_R(void *digest, DGTHash1Context *ctx) {
    u64 e;
    u32 b;
    u32 a;
    u32 c;
    u32 d;

    e = ctx->mLength << 3;
    a = e;
    b = e >> 32;
    DGT_Hash1SetSource(ctx, gHash1Padding, 1);
    c = ctx->mLength & 0x3f;
    d = 0x40 - c;
    if (d < 8) {
        MI_CpuFill8(ctx->mBuffer8 + c, 0, d);
        ProcessBlock(ctx);
        c = 0;
        d = 0x40;
    }
    if (d > 8) {
        MI_CpuFill8(ctx->mBuffer8 + c, 0, d - 8);
    }
    ctx->mBitCountLow = a;
    ctx->mBitCountHigh = b;
    ProcessBlock(ctx);
    MI_CpuCopy8(ctx, digest, 0x10);
    MI_CpuFill8(ctx, 0, sizeof(*ctx));
}
