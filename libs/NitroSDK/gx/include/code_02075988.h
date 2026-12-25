#pragma once

#include "types.h"
#include "code_02075da8.h"
#include "code_02079c48.h"

struct Unk020c64c0;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk020c64c0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

extern s32 GXi_DmaId;
extern struct Unk020c64c0 gSubBgExtPaletteLoadBankMask;

void func_02075988(void *a0, s32 a1, u32 a2);
void func_020759e8(const void *a0, u32 a1, u32 a2);
void func_02075a48(void *a0, s32 a1, u32 a2);
void func_02075aa8(void *a0, s32 a1, u32 a2);
void func_02075b08(void *a0, s32 a1, u32 a2);
void func_02075b68(void *a0, s32 a1, u32 a2);
void func_02075bc8(const void *a0, u32 a1, u32 a2);
void func_02075c28(const void *a0, u32 a1, u32 a2);
void func_02075c88(void *a0, s32 a1, u32 a2);
void func_02075ce8(void *a0, s32 a1, u32 a2);
void func_02075d48(void *a0, s32 a1, u32 a2);

#ifdef __cplusplus
}
#endif
