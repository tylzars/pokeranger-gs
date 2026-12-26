#pragma once

#include "types.h"

struct Unk01ff8050B;
struct Unk02003040B;
class CActorDataManage;
struct Unk0200e688B;
struct Unk0200e9ccZ;
struct Unk020108b8;
class CFieldContext;
struct Unkov002_020f6224;

struct Unk0200e688B {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ struct Unk02003040B *mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov002_020f6224 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk0200e688B mUnk_0c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ class CActorDataManage *mUnk_40;
};

