#pragma once

#include "types.h"

class COBJText;
struct Unk02016fb8X;
struct Unk0201725cX;
struct Unk0201725cY;
struct Unk0201725cZ;
struct Unk020172acX;
struct Unk020172acY;
struct Unk020172acZ;
struct Unk0201adb4B;

struct Unk0201725cX {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk0201725cY *mUnk_08;
};

struct Unk0201725cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[14];
};

struct Unk0201725cY {
    /* 00 */ s32 pad_00[10];
    /* 28 */ struct Unk0201725cZ mUnk_28[1];
};

struct Unk020172acX {
    /* 0 */ s32 pad_00[2];
    /* 8 */ struct Unk020172acY *mUnk_08;
};

struct Unk020172acZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 pad_04[14];
};

struct Unk020172acY {
    /* 00 */ s32 pad_00[11];
    /* 2c */ struct Unk020172acZ mUnk_2c[1];
};

