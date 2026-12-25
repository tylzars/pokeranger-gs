#pragma once

#include "types.h"
#include "ov002/code_020d6408_types.h"

struct Unkov002_020fecacY;
struct Unkov002_020febf0X;
struct Unkov002_020febf0Y;
struct Unkov002_020fe73c_2;
struct Unk020108b8_2_j;
struct Unk01ff8050B;
class UnkStruct_020f97d4;
struct Unk020031ac;

struct Unkov002_020fe6f0Z;
struct Unkov002_020fe6f8Z;
struct Unkov002_020fe7b8Z;
struct Unkov002_020feb38Y;
struct Unkov002_0211eaecZ;

struct Unkov002_020fe6f0Z {
    /* 000 */ s32 pad_00[746];
    /* ba8 */ s32 mUnk_ba8;
};

struct Unkov002_020fe6f8Z {
    /* 000 */ s32 pad_00[514];
    /* 808 */ s32 mUnk_808;
    /* 80c */ u8 pad_80c[0x3b9];
    /* bc5 */ u8 mUnk_bc5;
    /* bc6 */ u8 pad_bc6[0xa];
    /* bd0 */ u8 mUnk_bd0;
};

struct Unkov002_020fe7b8Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 pad_28[1];
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 pad_30[31];
    /* ac */ s32 mUnk_ac;
};

struct Unkov002_020feb38Y {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 pad_04[513];
    /* 808 */ s32 mUnk_808;
    /* 80c */ u8 pad_80c[0x3b9];
    /* bc5 */ u8 mUnk_bc5;
    /* bc6 */ u8 pad_bc6[0xa];
    /* bd0 */ u8 mUnk_bd0;
};

extern UnkStruct_020d3fe4 *data_ov002_021260e0;

void func_ov002_020febf0(struct Unkov002_020febf0Y *a0, struct Unkov002_020febf0X *a1, s32 a2);

void func_ov002_020fe19c(struct Unk020108b8_2_j *a0);
void func_ov002_020fe6f0(struct Unkov002_020fe6f0Z *a0, s32 a1);
void func_ov002_020fe6f8(struct Unkov002_020fe6f8Z *a0, s32 a1);
s32 func_ov002_020fe73c(struct Unkov002_020fe73c_2 *a0);
s32 func_ov002_020fe7b8(struct Unkov002_020fe7b8Z *a0);
s32 func_ov002_020feb38(struct Unkov002_020feb38Y *a0);
void func_ov002_020fecac(struct Unkov002_020fecacY *a0, struct Unk020031ac *a1);
