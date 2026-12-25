#pragma once

#include "types.h"
#include "main/code_02009e6c.h"

class UnkStruct_020064ac;
struct Unk0200ac1c;
struct Unk02018650X;
struct Unk02018650Y;
struct Unk02018a3c;
struct Unk020188bc;
struct Unk02018cb0X;
struct Unk02018cb0Y;
struct Unk02018cb0Z;
struct Unk02018fc4;
struct Unk02018fc4B;

struct Unk02018650Y {
    /* 000 */ void *mUnk_00;
    /* 004 */ UnkStruct_020064ac *mUnk_04;
    /* 008 */ struct Unk0200ac1c mUnk_08[8];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 mUnk_3cc;
    /* 3d0 */ s32 mUnk_3d0;
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ s32 pad_3d8[807];
};

struct Unk02018650X {
    /* 000 */ s32 pad_00[1];
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08[8];
    /* 028 */ s32 mUnk_28[8];
    /* 048 */ s32 mUnk_48[8];
    /* 068 */ u8 pad_68[0x20c];
    /* 274 */ s32 mUnk_274;
    /* 278 */ s32 pad_278[1];
    /* 27c */ struct Unk02018650Y mUnk_27c[2];
};

struct Unk02018a3c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unk02018cb0Z {
    /* 00 */ s32 pad_00[7];
    /* 1c */ struct Unk0200d3f4 mUnk_1c;
    /* 38 */ u8 mUnk_38[0x10];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 pad_50[1];
    /* 54 */ u8 mUnk_54[0x24];
};

struct Unk02018cb0Y {
    /* 000 */ s32 pad_00[242];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ s32 pad_3cc[2];
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ struct Unk02018cb0Z mUnk_3d8;
    /* 450 */ s32 pad_450[690];
    /* f18 */ s32 mUnk_f18[24];
    /* f78 */ s32 mUnk_f78[63];
};

struct Unk02018cb0X {
    /* 000 */ s32 pad_00[26];
    /* 068 */ s32 mUnk_68;
    /* 06c */ s32 mUnk_6c[24];
    /* 0cc */ s32 mUnk_cc[24];
    /* 12c */ s32 mUnk_12c[84];
    /* 27c */ struct Unk02018cb0Y mUnk_27c;
};

struct Unk02018fc4B {
    /* 000 */ u8 pad_00[0x3c8];
    /* 3c8 */ s32 mUnk_3c8;
    /* 3cc */ u8 pad_3cc[0x8];
    /* 3d4 */ s32 mUnk_3d4;
    /* 3d8 */ struct Unk0200ac1c mUnk_3d8[24];
    /* f18 */ s32 mUnk_f18[24];
    /* f78 */ s32 mUnk_f78[63];
};

struct Unk02018fc4 {
    /* 000 */ u8 pad_00[0x68];
    /* 068 */ s32 mUnk_68;
    /* 06c */ s32 mUnk_6c[24];
    /* 0cc */ s32 mUnk_cc[24];
    /* 12c */ s32 mUnk_12c[84];
    /* 27c */ struct Unk02018fc4B mUnk_27c;
};

struct Unk0200ac1c *func_02018650(struct Unk02018650X *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
s32 func_020188bc(struct Unk020188bc *a0);
void *func_02018a3c(struct Unk02018650X *a0, s32 a1, s32 a2, struct Unk02018a3c *a3, s32 a4);
UnkStruct_020064ac *func_02018bdc(struct Unk02018650X *a0, s32 a1, s32 a2, struct Unk02018a3c *a3, s32 a4);
struct Unk02018cb0Z *func_02018cb0(struct Unk02018cb0X *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7);
s32 func_02018fc4(struct Unk02018fc4 *a0);
