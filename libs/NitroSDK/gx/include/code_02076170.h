#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 GX_BeginLoadTex(void);

#ifdef __cplusplus
}
#endif

struct GXTexLoadState {
    /* 00 */ s32 mClearImageLoadBankMask;
    /* 04 */ s32 mTextureLoadFirstBase;
    /* 08 */ s32 mTexturePaletteLoadBase;
    /* 0c */ s32 mTexturePaletteLoadBankMask;
    /* 10 */ s32 mClearImageLoadBase;
    /* 14 */ s32 mTextureLoadBankMask;
    /* 18 */ s32 mTextureLoadSecondBase;
    /* 1c */ s32 mTextureLoadFirstSize;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct GXTexLoadState data_020c64dc[1];
#ifdef __cplusplus
}
#endif

#include "code_02075ff8.h"
#include "code_0207638c.h"

#ifdef __cplusplus
extern "C" {
#endif

void GX_LoadTex(const void *src, u32 offset, u32 size);
void GX_EndLoadTex(void);
s32 GX_BeginLoadTexPltt(void);

#ifdef __cplusplus
}
#endif
