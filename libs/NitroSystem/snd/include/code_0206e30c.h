#pragma once

#include "types.h"
#include "code_0206df9c.h"

struct Unk0206e30cX;
struct Unk0206e30cY;
struct Unk0206e30cZ;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk0206e30cX {
    /* 00 */ s32 pad_00[13];
    /* 34 */ u8 mUnk_34[0x48];
    /* 7c */ FSFileID mUnk_7c;
    /* 84 */ struct Unk0206e30cY *mUnk_84;
    /* 88 */ s32 pad_88[2];
    /* 90 */ s32 mUnk_90;
};

struct Unk0206e30cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[2];
};

struct Unk0206e30cY {
    /* 0 */ s32 pad_00[2];
    /* 8 */ u32 mUnk_08;
    /* c */ struct Unk0206e30cZ mUnk_0c;
};

#ifdef __cplusplus
}
#endif
