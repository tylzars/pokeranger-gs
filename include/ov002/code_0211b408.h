#pragma once

#include "types.h"

struct Unk01ff8050B;
struct Unk02012f04B;
struct Unkov002_0211bdb4Z;

struct Unk02012f04B {
    /* 00 */ struct Unk01ff8050B *mUnk_00;
    /* 04 */ u32 mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 *mUnk_10;
    /* 14 */ u8 pad_14[0x8];
    /* 1c */ u16 mUnk_1c;
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 pad_1f[0x1];
};

struct Unkov002_0211bdb4Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

void func_ov002_0211b408(void);
s32 func_ov002_0211b574(s32 *a0);
s32 func_ov002_0211b670(void);
s32 func_ov002_0211b7f0(s32 *a0);
void func_ov002_0211bb00(void);
s32 func_ov002_0211bc44(void);
s32 func_ov002_0211bc4c(void);
s32 func_ov002_0211bc54(void);
s32 func_ov002_0211bc5c(void);
void func_ov002_0211bc64(void);
s32 func_ov002_0211bd8c(void);
s32 func_ov002_0211bdb4(struct Unkov002_0211bdb4Z *a0);
s32 func_ov002_0211be38(void);
s32 func_ov002_0211be40(void);
s32 func_ov002_0211be48(void);
s32 func_ov002_0211be6c(void);
s32 func_ov002_0211be74(void);
s32 func_ov002_0211be7c(s32 *a0);
s32 func_ov002_0211bf00(s32 *a0);
s32 func_ov002_0211bf7c(void);
s32 func_ov002_0211bfa0(void);
