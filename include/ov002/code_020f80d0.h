#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "ov002/code_020ed988.h"

struct Unkov002_020f83c4D;
struct Unkov002_020f8580B;
struct Unkov002_020f8694W;
struct Unkov002_020f8694X;
struct Unkov002_020f8694Y;
struct Unkov002_020f8854;

struct Unkov002_020f83c4D {
    /* 00 */ struct Unkov002_020f83c4D *mUnk_00;
    /* 04 */ s32 (***mUnk_04)(...);
    /* 08 */ struct UnkS32x4 mUnk_08;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov002_020f8580B {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ u32 mUnk_18;
};

struct Unkov002_020f8694W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ struct UnkU16x2 *mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ struct Unkov002_020f8694Y *mUnk_18;
    /* 1c */ struct Unkov002_020f8694X *mUnk_1c;
};

struct Unkov002_020f8694X {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ u32 mUnk_14;
};

struct Unkov002_020f8694Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 pad_04[0x2];
};

struct Unkov002_020f8854 {
    /* 00 */ struct Unkov002_020f8694W *mUnk_00;
    /* 04 */ struct Unkov002_020f8580B *mUnk_04;
    /* 08 */ struct Unkov002_020f8580B *mUnk_08;
    /* 0c */ struct UnkS32x4 *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ void *mUnk_30;
    /* 34 */ void *mUnk_34;
    /* 38 */ s32 mUnk_38;
};

s32 func_ov002_020f80d0(struct Unkov002_020f83c4D **a0, struct UnkS32x4 *a1, s32 a2, s32 a3,
                        struct UnkS32x2 *a4, struct UnkS32x4 *a5, s32 *a6);
void func_ov002_020f8558(struct Unkov002_020f83c4D **a0);
struct Unkov002_020f8854 *func_ov002_020f8580(s32 a0, s32 a1);
struct Unkov002_020f8854 *func_ov002_020f8694(struct Unkov002_020f8854 *a0, struct Unkov002_020f8694W *a1,
                                              struct Unkov002_020f8580B *a2, struct Unkov002_020f8580B *a3);
void func_ov002_020f8850(void);
