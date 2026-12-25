#pragma once

#include "types.h"
#include "ov027/code_020e03e4.h"

struct Unk02016c84Y;
struct Unkov027_020e12dc;
struct Unkov027_020e3ac0Y;
struct Unkov027_020e3ac0Z;
struct Unkov027_020e3becZ;
struct Unkov027_020e3bf4;
struct Unkov027_020e41d4Z;
struct Unkov027_020e537c;
class UnkStruct_020dae58;

struct Unkov027_020e3ac0Y {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ struct Unkov027_020e3ac0Z **mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 pad_34[1];
    /* 38 */ u32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ s32 mUnk_44;
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ s32 mUnk_50;
};

struct Unkov027_020e3ac0Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unkov027_020e41d4Z {
    /* 00 */ s32 pad_00[1];
    /* 04 */ struct Unk02016c84Y *mUnk_04;
    /* 08 */ s32 pad_08[2];
    /* 10 */ s32 mUnk_10;
};

struct Unkov027_020e537c {
    /* 0 */ UnkStruct_020dae58 *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u8 mUnk_0c[0x4];
};

void func_ov027_020e4ac4(struct Unkov027_020dec64 *a0, struct Unkov027_020e1298 a1, struct Unkov027_020e12dc a2,
                         struct Unkov027_020e12dc a3, struct Unkov027_020dfe50C a4);
struct Unkov027_020e1298 func_ov027_020e5064(struct Unkov027_020e12dc a1, struct Unkov027_020e12dc a2,
                                             struct Unkov027_020e1298 a3);
struct Unkov027_020dfe50 *func_ov027_020e5234(struct Unkov027_020dfe50 *a0);
struct Unkov027_020e537c *func_ov027_020e537c(struct Unkov027_020e537c *a0);
s32 func_ov027_020e53c8(s32 a0);
void func_ov027_020e53f0(struct Unkov027_020e537c *a0, UnkStruct_020dae58 *a1, s32 a2, s32 a3);
void func_ov027_020e5430(s32 a0);
s32 func_ov027_020e549c(struct Unkov027_020e537c *a0, s32 a1);
void *func_ov027_020e551c(s32 a0);
void func_ov027_020e5564(s32 a0, s32 a1);
s32 func_ov027_020e55c8(s32 a0);
s32 func_ov027_020e55e4(s32 a0);
s32 func_ov027_020e5668(s32 a0);
struct Unkov027_020e3bf4 *func_ov027_020e56ec(s32 a0);
struct Unkov027_020e3becZ *func_ov027_020e5724(s32 a0, s32 a1);
struct Unkov027_020e3becZ *func_ov027_020e5770(s32 a0);
