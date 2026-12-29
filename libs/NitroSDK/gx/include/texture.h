#pragma once

#include "System/types.h"
#include "System/registers.h"
#include "command_list.h"

#ifdef __cplusplus
extern "C" {
#endif
extern const u16 gTexturePaletteBaseTable[];
extern const u16 gTextureBlockTable[16][3];

void GXS_EndLoadOBJExtPltt(void);

s32 GX_BeginLoadTex(void);

#ifdef __cplusplus
}
#endif

struct TexLoadState {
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
extern struct TexLoadState gTexLoadState[1];

void GX_LoadTex(const void *src, u32 offset, u32 size);
void GX_EndLoadTex(void);
s32 GX_BeginLoadTexPltt(void);

void GX_LoadTexPltt(const void *src, u32 offset, u32 size);
void GX_EndLoadTexPltt(void);
void GX_BeginLoadClearImage(void);
void GX_LoadClearImageColor(const void *src, u32 size);
void GX_LoadClearImageDepth(const void *src, u32 size);
void GX_EndLoadClearImage(void);
void InitCommandList(struct CommandListWriter *info, void *buffer, s32 length);
s32 FinishCommandList(struct CommandListWriter *info);

#ifdef __cplusplus
}
#endif
