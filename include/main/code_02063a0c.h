#pragma once

#include "types.h"

struct Unk020643f0;
struct Unk0206435c;
struct Unkov003_0211e4dc_81;
struct Unk02064154Z;
struct Unk02064068;
struct Unk02064068B;
struct Unk02063f00Z;
struct Unk01ff8050B;
struct Unk02063a0cB;
struct Unk02064210Y;
struct Unk02064210Y_2;
struct Unk020642e0Z;
struct Unk02064434Z;
struct Unk02064684X;
struct Unk02064684Y;
struct Unk02064684Z;
class UnkStruct_02062ee0;

struct Unk020642e0Z {
    /* 000 */ s32 pad_00[79];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[82];
    /* 288 */ s32 mUnk_288;
    /* 28c */ s32 mUnk_28c;
    /* 290 */ s32 mUnk_290;
    /* 294 */ s32 mUnk_294;
};

struct Unk02064434Z {
    /* 000 */ s32 pad_00[117];
    /* 1d4 */ u8 mUnk_1d4[0x8c];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 pad_264[17];
    /* 2a8 */ s32 mUnk_2a8;
};

struct Unk02064684X {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unk02064684Y {
    /* 000 */ s32 pad_00[44];
    /* 0b0 */ u8 mUnk_b0[0x1ac];
    /* 25c */ s32 mUnk_25c;
};

struct Unk02064684Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

extern UnkStruct_02062ee0 data_020c15a8;

void func_02063f00(struct Unk02063f00Z *a0);
void func_02064068(struct Unk02064068 *a0, struct Unk02064068B *a1, s32 a2, s32 a3);
void func_02064154(struct Unk02064154Z *a0);
void func_02064210(struct Unk02064210Y_2 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_020642e0(struct Unk020642e0Z *a0, s32 a1, s32 a2);
void func_0206435c(struct Unk0206435c *a0, struct Unkov003_0211e4dc_81 *a1, s32 a2, s32 a3, s32 a4);
void func_020643f0(struct Unk020643f0 *a0, s32 a1);
void func_02064434(struct Unk02064434Z *a0, s32 a1, s32 a2);
void func_02064558(struct Unk02063a0cB *a0);
void *func_020645c8(s32 a0);
s32 func_020645e0(void);
s32 func_020645f8(void);
s32 func_02064610(void);
s32 func_02064628(void);
s32 func_02064684(struct Unk02064684Z *a0);
s32 func_02064640(struct Unk02064640_2 *a0);
