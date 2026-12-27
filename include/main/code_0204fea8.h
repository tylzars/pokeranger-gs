#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "main/code_0200910c.h"

struct Unk0200e61cY;
class CActorEffect;

struct Unk020a20ec;

struct Unk020507c0 : public Unk02057ec8D {
    /* 1d4 */ u8 pad_1d4[0x12];
    /* 1e6 */ u8 mUnk_1e6;
    /* 1e7 */ u8 pad_1e7[0x1];
    /* 1e8 */ u8 mUnk_1e8;
    /* 1e9 */ u8 pad_1e9[0x3];
    /* 1ec */ u16 mUnk_1ec;
    /* 1ee */ u8 pad_1ee[0x6];
    /* 1f4 */ s32 mUnk_1f4;
    /* 1f8 */ u8 pad_1f8[0x48];
    /* 240 */ u16 mUnk_240;
    /* 242 */ u16 mUnk_242;
    /* 244 */ s32 mUnk_244;
    /* 248 */ s32 mUnk_248;
    /* 24c */ u8 mUnk_24c;
    /* 24d */ u8 pad_24d[0xf];
    /* 25c */ u8 mUnk_25c;
    /* 25d */ u8 pad_25d[0x3];
};

struct Unk0209c3d4 {
    /* 00 */ s32 mUnk_00[10];
};

struct Unk0200e61cY {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct UnkS32x3 **mUnk_04;
    /* 8 */ u32 mUnk_08;
};
