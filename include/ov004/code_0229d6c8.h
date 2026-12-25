#pragma once

#include "types.h"
#include "code_02084924.h"
#include "code_0229db68.h"
#include "code_0229de9c.h"

struct Unkov004_0229c4e8Z;
struct Unkov004_0229c5e8Z;
struct Unkov004_0229d89c;
struct Unkov004_022f29a8;
struct Unkov004_022f2b90;
struct Unkov004_022f2cdc;

struct Unkov004_0229d89c {
    /* 0 */ u8 mUnk_00[2];
};

struct Unkov004_022f2b90 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x10];
    /* 3c */ s32 mUnk_3c;
};

struct Unkov004_022f2cdc {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

extern struct Unkov004_022f2cdc CPSDnsIp;
extern struct SOCLConfig *SOCLiConfigPtr;
extern struct Unkov004_022f2b90 SOCLiYieldWait;
extern SOCLSocketParam data_ov004_022b3028;
extern s32 data_ov004_022f2c98;
extern s32 data_ov004_022f2ca8;

void func_ov004_0229d6c8(void);
void func_ov004_0229d6f4(OSMessageQueue *a0);
void func_ov004_0229d708(struct Unkov004_022f29a8 *a0);
s32 func_ov004_0229d768(s8 *a0);
s32 func_ov004_0229d774(u8 *a0, u8 *a1, s32 a2);
void func_ov004_0229d780(struct Unkov004_0229c5e8Z *a0, s32 a1);
void func_ov004_0229d794(u8 *a0, u8 *a1, s32 a2);
s32 func_ov004_0229d7ac(s8 *a0, s32 a1);
s32 func_ov004_0229d7b8(struct Unkov004_0229c4e8Z *a0, s32 a1);
s32 func_ov004_0229d7c4(u8 *a0, u64 a1, s32 a2);
extern const u64 data_ov004_022b0048[];
s32 func_ov004_0229d89c(struct Unkov004_0229d89c *a0, u32 a1, s32 a2);
s32 func_ov004_0229d8f4(SOCLConfig *a0);
s32 func_ov004_0229d930(void);
s32 func_ov004_0229d970(void);
void func_ov004_0229dacc(void);
void func_ov004_0229db38(void);
s32 func_ov004_0229db50(void);
