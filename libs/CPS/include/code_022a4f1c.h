#pragma once

#include "types.h"
#include "code_022a0358.h"
#include "code_02068e10.h"
#include "code_02274d3c_types.h"

struct Unkov004_022a50e8_2;
struct Unkov004_022a6e84_2;

#ifdef __cplusplus
extern "C" {
#endif

extern u32 CPSDnsIp[2];

extern u32 CPSMyIp;

u32 func_ov004_022a4f1c(const char *name);
void func_ov004_022a5054(struct Unkov004_022a6e84_2 *a0);
void func_ov004_022a50e8(struct Unkov004_022a50e8_2 *a0, s32 a1, s32 a2);
void func_ov004_022a5188(s32 a0, s32 a1, s32 a2);
s32 func_ov004_022a5274(s32 a0);

#ifdef __cplusplus
}
#endif

struct Unkov004_022f2c7c_8 {
    /* 000 */ u8 mUnk_00;
    /* 001 */ u8 mUnk_01;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u16 mUnk_06;
    /* 008 */ u16 mUnk_08;
    /* 00a */ u8 pad_00a[0x2];
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 mUnk_10;
    /* 014 */ void *(*mUnk_14)(u32 size);
    /* 018 */ void (*mUnk_18)(void);
    /* 01c */ s32 mUnk_1c;
    /* 020 */ u32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ volatile u32 mUnk_28;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ volatile u32 mUnk_30;
    /* 034 */ u32 mUnk_34;
    /* 038 */ u32 mUnk_38;
    /* 03c */ void (*mUnk_3c)(void);
    /* 040 */ void (*mUnk_40)(void *block);
    /* 044 */ s32 mUnk_44;
    /* 048 */ u32 (*mUnk_48)(void);
    /* 04c */ u32 mUnk_4c;
    /* 050 */ u32 mUnk_50;
    /* 054 */ OSThread *volatile mUnk_54;
    /* 058 */ u8 *mUnk_58;
    /* 05c */ volatile u32 mUnk_5c;
    /* 060 */ s32 mUnk_60;
    /* 064 */ s32 mUnk_64;
    /* 068 */ u64 mUnk_68[3];
    /* 080 */ u8 pad_080[0x60];
    /* 0e0 */ u8 mUnk_e0[0x3c]; // the start of a CPSSoc that the members up to 0x144 are part of
    /* 11c */ s32 mUnk_11c;
    /* 120 */ void *mUnk_120;
    /* 124 */ u8 pad_124[0x4];
    /* 128 */ s32 mUnk_128;
    /* 12c */ void *mUnk_12c;
    /* 130 */ u8 pad_130[0x14];
    /* 144 */ u8 mUnk_144[0x1c];
    /* 160 */ s32 mUnk_160;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov004_022f2c7c_8 gSendFailed;
#ifdef __cplusplus
}
#endif
