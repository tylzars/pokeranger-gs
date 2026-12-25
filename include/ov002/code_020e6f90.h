#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"
#include "ov002/code_020d2f50.h"
#include "ov002/code_020d7cb4.h"
#include "ov002/code_020e58f0.h"

struct Unk02012934;
struct Unk02012e2cZ;
class UnkStruct_020eb9ec;
struct Unkov002_020d8568Z;
struct Unkov002_020db5b4Y;
struct Unkov002_020dfaa8Y;
struct Unkov002_020e6f94W;
struct Unkov002_020e6f94X;

struct Unk02012e2cZ {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 mUnk_08;
    /* c */ u8 pad_0c[0x10];
    /* 1c */ struct Unk02010668 *mUnk_1c;
};

struct Unkov002_020e6f94W {
    /* 00 */ s32 pad_00[6];
    /* 18 */ s32 (*mUnk_18)(...);
};

struct Unkov002_020e6f94X {
    /* 0000 */ s32 pad_00[2001];
    /* 1f44 */ UnkStruct_020eb9ec *mUnk_1f44;
};

s32 func_ov002_020e7030(s32 a0);
