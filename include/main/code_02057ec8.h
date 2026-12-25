#pragma once

#include "main/code_02010000.h"
#include "types.h"

struct Unk0200e61cY;

class UnkStruct_0205afe4 {
public:
    BOOL func_0205afe4(s32 a1, struct Unk0200e61cY *a2, s32 a3);

    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x40];
    /* 50 */ s32 mUnk_50;
    /* 54 */ s32 mUnk_54;
    /* 58 */ UnkStruct_020103f4 mUnk_58[3];
};

struct Unk02058ddc {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct Unk0200e61cY *mUnk_04;
    /* 0008 */ struct Unk0200e61cZ *mUnk_08[3];
    /* 0014 */ UnkStruct_020103f4 mUnk_14[10];
    /* 125c */ UnkStruct_020103f4 mUnk_125c;
    /* 1430 */ UnkStruct_020103f4 mUnk_1430;
    /* 1604 */ s32 mUnk_1604;
    /* 1608 */ s32 mUnk_1608;
    /* 160c */ u8 mUnk_160c;
    /* 160d */ u8 mUnk_160d;
    /* 160e */ u8 pad_160e[0x2];
    /* 1610 */ s32 mUnk_1610;
    /* 1614 */ s32 mUnk_1614;
    /* 1618 */ u8 pad_1618[0x8];
    /* 1620 */ s32 mUnk_1620;
    /* 1624 */ u8 pad_1624[0x4c];
    /* 1670 */ UnkStruct_0205afe4 mUnk_1670;
    /* 1c44 */ UnkStruct_0205afe4 mUnk_1c44;
    /* 2218 */ void *mUnk_2218;
    /* 221c */ UnkStruct_020103f4 *mUnk_221c;
    /* 2220 */ u8 pad_2220[0x10];
    /* 2230 */ UnkStruct_020103f4 mUnk_2230[5];
    /* 2b54 */ UnkStruct_020103f4 mUnk_2b54;
};
