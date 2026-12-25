#pragma once

#include "types.h"
#include "ov002/code_020ed988.h"

struct Unk0200327cB;
struct Unk0200327cC;
struct Unk0200327cD;
struct Unkov002_020f80d0X;
struct Unkov002_020f80d0Y;
struct Unkov002_020f83c4B;
struct Unkov002_020f83c4C;
struct Unkov002_020f83c4D;
struct Unkov002_020f8694T;
struct Unkov002_020f8580B;
struct Unkov002_020f8694V;
struct Unkov002_020f8694W;
struct Unkov002_020f8694X;
struct Unkov002_020f8694Y;
struct Unkov002_020f8694Z;
struct Unkov002_020f8854;

struct Unk0200327cC {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk0200327cD {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov002_020f80d0X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_020f80d0Y {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov002_020f83c4B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_020f83c4C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_020f83c4D {
    /* 00 */ struct Unkov002_020f83c4D *mUnk_00;
    /* 04 */ s32 (***mUnk_04)(...);
    /* 08 */ struct Unk0200327cB mUnk_08;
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

struct Unkov002_020f8694T {
    /* 0 */ s16 mUnk_00[1];
    /* 2 */ s16 mUnk_02[1];
};

struct Unkov002_020f8694V {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov002_020f8694W {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x8];
    /* 10 */ struct Unkov002_020f8694Z *mUnk_10;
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

struct Unkov002_020f8694Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov002_020f8854 {
    /* 00 */ struct Unkov002_020f8694W *mUnk_00;
    /* 04 */ struct Unkov002_020f8580B *mUnk_04;
    /* 08 */ struct Unkov002_020f8580B *mUnk_08;
    /* 0c */ struct Unkov002_020f8694V *mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 pad_1c[4];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ void *mUnk_30;
    /* 34 */ void *mUnk_34;
    /* 38 */ s32 mUnk_38;
};

s32 func_ov002_020f80d0(struct Unkov002_020f83c4D **a0, struct Unkov002_020f80d0Y *a1, s32 a2, s32 a3,
                        struct Unkov002_020f80d0X *a4, struct Unk0200327cD *a5, s32 *a6);
s32 func_ov002_020f83c4(struct Unkov002_020f83c4D **a0, struct Unkov002_020f83c4B *a1, s32 a2,
                        struct Unkov002_020f83c4C *a3);
void func_ov002_020f8558(struct Unkov002_020f83c4D **a0);
struct Unkov002_020f8854 *func_ov002_020f8580(s32 a0, s32 a1);
struct Unkov002_020f8854 *func_ov002_020f8694(struct Unkov002_020f8854 *a0, struct Unkov002_020f8694W *a1,
                                              struct Unkov002_020f8580B *a2, struct Unkov002_020f8580B *a3);
void func_ov002_020f8850(void);
struct Unkov002_020f8854 *func_ov002_020f8854(struct Unkov002_020f8854 *a0);
