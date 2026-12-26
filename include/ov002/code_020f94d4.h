#pragma once

#include "unk_plain_types.h"
#include "types.h"

struct Unkov002_020d4140X;
struct Unkov002_020f97a4;

struct Unkov002_020f97a4 {
    /* 00 */ u8 pad_00[0x10];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
};

s32 func_ov002_020f94d4(s32 a0, struct UnkS32x2 *a1, struct UnkS32x2 *a2, s32 a3,
                        struct UnkS32x2 *a4, s32 a5, struct UnkS32x2 *a6);
s32 func_ov002_020f95cc(s32 a0, struct UnkS32x2 *a1, struct UnkS32x2 *a2,
                        struct UnkS32x2 *a3, s32 a4, s32 a5, struct UnkS32x2 *a6);
s32 func_ov002_020f97a4(struct Unkov002_020f97a4 *a0, s32 a1, s32 a2);
struct Unkov002_020d4140X *func_ov002_020f98c4(void *a0);
