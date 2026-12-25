#pragma once

#include "types.h"
#include "main/code_0200fbcc.h"

struct Unk02003040B;
struct Unk0200ed34;
struct Unk0200f4a8X;
struct Unk0200f4a8Y;

struct Unk0200f4a8X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x8];
};

struct Unk0200f4a8Y {
    /* 00 */ u8 pad_00[0xa];
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 pad_0b[0xd];
    /* 18 */ s32 mUnk_18;
    /* 1c */ struct Unk0200f4a8X *mUnk_1c;
};

UnkStruct_0201032c **func_0200f4a8(struct Unk0200ed34 *a0, struct Unk02003040B **a1, struct Unk0200f4a8Y *a2,
                                   UnkStruct_0201032c **a3, s32 a4, s32 a5, s32 *a6, s32 *a7, s32 a8);
