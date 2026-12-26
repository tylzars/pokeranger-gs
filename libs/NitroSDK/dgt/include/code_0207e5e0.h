#pragma once

#include "types.h"
#include "code_0207e1dc.h"

struct Unk0207e5e0 {
    /* 00 */ void (*mHashBlockFunc)(DGTHash2Context *ctx, const void *block, s32 length);
    /* 04 */ const u8 *mUnk_04;
    /* 08 */ const u8 *mUnk_08;
    /* 0c */ const u8 *mUnk_0c;
    /* 10 */ const u8 *mUnk_10;
    /* 14 */ const u8 *mUnk_14;
    /* 18 */ const u8 *mUnk_18;
    /* 1c */ const u8 *mUnk_1c;
    /* 20 */ const u8 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

#ifdef __cplusplus
extern "C" {
#endif

void DGT_Hash2SetSource(DGTHash2Context *ctx, const u8 *input, u32 length);
void DGT_Hash2GetDigest(DGTHash2Context *ctx, u8 *digest);

#ifdef __cplusplus
}
#endif
