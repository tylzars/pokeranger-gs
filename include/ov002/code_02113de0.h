#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"

struct Unkov002_02114490Y;
struct Unkov002_0210dc74Z;

struct Unk02113de0A {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x3];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ struct Unk020031ac mUnk_08;
};

struct Unk02113de0 : Unk02113de0A {
    /* 10 */ struct Unk02113de0A mUnk_10[3];
    /* 40 */ struct Unk020d6408F *mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ u16 mUnk_54;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ s8 mUnk_59;
    /* 5a */ s16 mUnk_5a;
    /* 5c */ s16 mUnk_5c;
    /* 5e */ u16 mUnk_5e;
    /* 60 */ u16 mUnk_60;
    /* 62 */ u16 mUnk_62;
    /* 64 */ u16 mUnk_64;
    /* 66 */ u16 mUnk_66;
    /* 68 */ u16 mUnk_68;
    /* 6a */ u16 mUnk_6a;
    /* 6c */ u16 mUnk_6c;
    /* 6e */ u16 mUnk_6e;
    /* 70 */ u16 mUnk_70;
    /* 72 */ u16 mUnk_72;
    /* 74 */ u16 mUnk_74;
    /* 76 */ u8 pad_76[0x5];
    /* 7b */ u8 mUnk_7b;
    /* 7c */ UnkStruct_020422a4 *mUnk_7c;
    /* 80 */ u8 mUnk_80;
};

extern const struct Unk020d4140B data_ov002_0211fbcc;
extern struct UnkStruct_020dad98 data_ov002_021260f0;
extern struct UnkStruct_020ed510B data_ov002_021298fc;
extern struct UnkStruct_02012934 data_ov002_02129960;
extern struct UnkStruct_02012934 data_ov002_0212c590;
extern struct UnkStruct_02012934 data_ov002_0212c968;

void func_ov002_02114490(struct Unkov002_02114490Y *a0);
