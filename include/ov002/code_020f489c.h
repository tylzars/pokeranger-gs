#pragma once

#include "types.h"
#include "main/code_020422a4.h"
#include "ov002/code_020ed988.h"

class CFieldTargetObjectTreasureBox;

struct Unkov002_020f49a0W;
struct Unkov002_020f49a0X;
class UnkStruct_020f51d0 : public CFieldTargetObject {
public:
    void func_ov002_020f51d0();

    /* 924 */ u8 pad_924[0x4];
    /* 928 */ s32 mUnk_928;
};

struct Unkov002_020f49a0W {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s16 mUnk_08;
    /* a */ u8 pad_0a[0x21a];
};

struct Unkov002_020f49a0X {
    /* 0000 */ s32 pad_00[2000];
    /* 1f40 */ s32 mUnk_1f40;
};
