#pragma once

#include "registers.h"
#include "types.h"
#include "code_02075ff8.h"

struct Unk02076130;

struct Unk02076130 {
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

void func_02075da8(void);
void func_02075e48(const void *a0, u32 a1, u32 a2);
void func_02075eb8(void);
void func_02075f00(void);
void func_02075f48(const void *a0, u32 a1, u32 a2);
void func_02075fb4(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unk02076130 gSubBgExtPaletteLoadBankMask;
#ifdef __cplusplus
}
#endif
