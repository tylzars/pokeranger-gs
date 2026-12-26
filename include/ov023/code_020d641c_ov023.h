#pragma once

#include "types.h"
#include "ov023/code_020d70bc.h"
#include "main/code_02012214.h"

class CWaterPlayer;
struct Unkov023_020d6758;
struct Unkov023_020d69ec;
struct Unkov023_020d7144Z;
struct Unkov023_020d7374Y;

struct Unkov023_020d7144Z {
    /* 000 */ s32 pad_00[8];
    /* 020 */ UnkStruct_020126e4 mUnk_20;
    /* 0b0 */ u8 pad_b0[0x128];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 pad_1dc[89];
    /* 340 */ u8 mUnk_340[0x4];
    /* 344 */ u8 pad_344[0x5d4];
    /* 918 */ struct Unkov023_020d7668 mUnk_918;
};

void func_ov023_020d69ec(struct Unkov023_020d69ec *a0, struct Unkov023_020d7374Y *a1);
