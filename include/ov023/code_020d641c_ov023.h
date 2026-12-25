#pragma once

#include "types.h"
#include "ov023/code_020d70bc.h"

class UnkStruct_ov023_020d641c;
struct Unkov023_020d6758;
struct Unkov023_020d69ec;
struct Unkov023_020d70bcX;
struct Unkov023_020d70bcY;
struct Unkov023_020d70bcZ;
struct Unkov023_020d7144Z;
struct Unkov023_020d7374Y;

struct Unkov023_020d70bcX {
    /* 000 */ struct Unkov023_020d70bcZ *mUnk_00;
    /* 004 */ s32 pad_04[463];
    /* 740 */ struct Unkov023_020d70bcY *mUnk_740;
};

struct Unkov023_020d70bcY {
    /* 00 */ s32 pad_00[5];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 pad_1c[3];
    /* 28 */ s32 (*mUnk_28)(...);
};

struct Unkov023_020d70bcZ {
    /* 00 */ s32 pad_00[11];
    /* 2c */ s32 (*mUnk_2c)(...);
};

struct Unkov023_020d7144Z {
    /* 000 */ s32 pad_00[8];
    /* 020 */ u8 mUnk_20[0x1b8];
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 pad_1dc[89];
    /* 340 */ u8 mUnk_340[0x4];
    /* 344 */ u8 pad_344[0x5d4];
    /* 918 */ struct Unkov023_020d7668 mUnk_918;
};

void func_ov023_020d69ec(struct Unkov023_020d69ec *a0, struct Unkov023_020d7374Y *a1);
s32 func_ov023_020d6cc8(void *a0, s32 a1, s32 a2);
void func_ov023_020d6758(UnkStruct_ov023_020d641c *a0, s32 a1);
void func_ov023_020d7030(struct Unkov023_020d6758 *a0);
