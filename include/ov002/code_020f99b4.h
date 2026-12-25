#pragma once

#include "types.h"

struct Unkov002_020fa338Z;
struct Unkov002_020fa160Z;
struct Unkov002_020f9ff8_2;
struct Unkov002_020f9f84;
struct Unk01ff8050B;
struct Unk0204f3a8X;
struct Unk0204f3a8Y;
struct Unk0204f3a8Z;
class UnkStruct_020f97d4;
struct Unkov002_020e914c;
struct Unkov002_020f99b4Z;
struct Unkov002_020f9f3cB;
struct Unkov002_020f9ff8;
struct Unkov002_020fa0f4Z;

struct Unk0204f3a8X {
    /* 000 */ s32 pad_00[236];
    /* 3b0 */ struct Unk0204f3a8Y *mUnk_3b0;
    /* 3b4 */ s32 mUnk_3b4;
    /* 3b8 */ s32 mUnk_3b8;
    /* 3bc */ s32 mUnk_3bc;
    /* 3c0 */ s32 mUnk_3c0;
    /* 3c4 */ s32 mUnk_3c4;
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
};

struct Unk0204f3a8Y {
    /* 00 */ struct Unk0204f3a8Z *mUnk_00;
    /* 04 */ s32 pad_04[60];
    /* f4 */ s32 mUnk_f4;
    /* f8 */ s32 mUnk_f8;
};

struct Unk0204f3a8Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov002_020f99b4Z {
    /* 000 */ s32 pad_00[503];
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ s32 pad_7e0[9];
    /* 804 */ s32 mUnk_804;
    /* 808 */ s32 mUnk_808;
    /* 80c */ s32 mUnk_80c;
    /* 810 */ s32 mUnk_810;
    /* 814 */ s32 mUnk_814;
    /* 818 */ s32 mUnk_818;
    /* 81c */ s32 mUnk_81c;
    /* 820 */ s32 mUnk_820;
    /* 824 */ s32 pad_824[3];
    /* 830 */ s32 mUnk_830;
    /* 834 */ s32 pad_834[1];
    /* 838 */ s32 mUnk_838;
    /* 83c */ s32 mUnk_83c;
    /* 840 */ s32 mUnk_840;
    /* 844 */ s32 mUnk_844;
    /* 848 */ s32 mUnk_848;
    /* 84c */ s32 mUnk_84c;
    /* 850 */ s32 mUnk_850;
    /* 854 */ s32 mUnk_854;
    /* 858 */ s32 mUnk_858;
    /* 85c */ u16 mUnk_85c;
    /* 85e */ u8 mUnk_85e;
    /* 85f */ u8 mUnk_85f;
    /* 860 */ s32 mUnk_860;
};

struct Unkov002_020f9f3cB {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_020fa0f4Z {
    /* 000 */ s32 pad_00[118];
    /* 1d8 */ u8 mUnk_1d8[0x3b4];
    /* 58c */ s32 mUnk_58c;
};

void func_ov002_020f9d0c(UnkStruct_020f97d4 *a, s32 b, s32 c, s32 d, s32 e);
void func_ov002_020f99b4(struct Unkov002_020f99b4Z *a0);
void func_ov002_020f9f3c(struct Unkov002_020e914c *a0, struct Unkov002_020f9f3cB *a1, s32 a2);
void func_ov002_020f9f70(struct Unk01ff8050B **a0);
s32 func_ov002_020f9f84(struct Unkov002_020f9f84 *a0);
s32 func_ov002_020f9ff8(struct Unkov002_020f9ff8_2 *a0);
s32 func_ov002_020fa070(s32 a0, s32 a1);
void func_ov002_020fa0f4(struct Unkov002_020fa0f4Z *a0, s32 a1);
void func_ov002_020fa110(UnkStruct_020f97d4 *a0);
void func_ov002_020fa160(struct Unkov002_020fa160Z *a0, s32 a1);
void func_ov002_020fa338(struct Unkov002_020fa338Z *a0, s32 a1);
