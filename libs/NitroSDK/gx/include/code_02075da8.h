#pragma once

#include "registers.h"
#include "types.h"
#include "code_02075ff8.h"

struct GXExtPlttLoadState;

struct GXExtPlttLoadState {
    /* 00 */ s32 mSubBgExtPaletteLoadBankMask;
    /* 04 */ s32 mObjExtPaletteLoadBase;
    /* 08 */ s32 mObjExtPaletteLoadBankMask;
    /* 0c */ s32 mBgExtPaletteLoadBaseOffset;
    /* 10 */ s32 mBgExtPaletteLoadBase;
    /* 14 */ s32 mBgExtPaletteLoadBankMask;
    /* 18 */ s32 mSubObjExtPaletteLoadBankMask;
};

#ifdef __cplusplus
extern "C" {
#endif

void GX_BeginLoadBGExtPltt(void);
void GX_LoadBGExtPltt(const void *src, u32 offset, u32 size);
void GX_EndLoadBGExtPltt(void);
void GX_BeginLoadOBJExtPltt(void);
void GX_LoadOBJExtPltt(const void *src, u32 offset, u32 size);
void GX_EndLoadOBJExtPltt(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct GXExtPlttLoadState gSubBgExtPaletteLoadBankMask;
#ifdef __cplusplus
}
#endif
