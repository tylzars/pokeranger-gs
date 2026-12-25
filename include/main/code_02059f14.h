#pragma once

#include "types.h"

struct Unk020b617c_3;
struct Unk01ff8050B;
struct Unk0205a38cZ;
struct Unk0205a3a4Z;
struct Unk0205a3b0Y;
struct CPlayerGauge;
struct Unk0205a7c0Z;
struct Unk0205a828;
struct Unk0205a9d8;
struct Unk0205a9d8B;
struct Unk020bd31c;

struct Unk0205a38cZ {
    /* 0000 */ s32 pad_00[1427];
    /* 164c */ s32 mUnk_164c;
    /* 1650 */ s32 mUnk_1650;
};

struct Unk0205a3a4Z {
    /* 0000 */ s32 pad_00[1413];
    /* 1614 */ s32 mUnk_1614;
    /* 1618 */ s32 mUnk_1618;
};

struct Unk0205a7c0Z {
    /* 0000 */ u8 pad_00[0x160d];
    /* 160d */ u8 mUnk_160d;
    /* 160e */ u8 pad_160e[0x16];
    /* 1624 */ s32 mUnk_1624;
};

struct Unk0205a828 {
    /* 0000 */ s32 pad_00[5];
    /* 0014 */ struct Unk01ff8050B *mUnk_14;
    /* 0018 */ s32 pad_18[1406];
    /* 1610 */ s32 mUnk_1610;
    /* 1614 */ s32 pad_1614[1];
    /* 1618 */ s32 mUnk_1618;
    /* 161c */ s32 mUnk_161c;
    /* 1620 */ s32 pad_1620[6];
    /* 1638 */ s32 mUnk_1638;
    /* 163c */ s32 pad_163c[386];
    /* 1c44 */ u8 mUnk_1c44[0x4];
};

struct Unk0205a9d8 {
    /* 0000 */ u8 pad_00[0x221c];
    /* 221c */ struct Unk0205a9d8B *mUnk_221c;
    /* 2220 */ s32 mUnk_2220;
    /* 2224 */ u8 mUnk_2224;
};

struct Unk0205a9d8B {
    /* 000 */ u8 pad_00[0x13c];
    /* 13c */ s32 mUnk_13c;
};

void func_0205a2a8(void *a0, s32 a1, s32 a2);
void func_0205a38c(struct Unk0205a38cZ *a0, s32 a1);
void func_0205a3a4(struct Unk0205a3a4Z *a0, s32 a1);
void func_0205a400(struct CPlayerGauge *a0, s32 a1);
void func_0205a4dc(struct CPlayerGauge *a0, s32 a1, s32 a2);
void func_0205a68c(struct CPlayerGauge *a0, s32 a1);
void func_0205a6a4(struct CPlayerGauge *a0, s32 a1, s32 a2);
s32 func_0205a7c0(struct Unk0205a7c0Z *a0, s32 a1);
void func_0205a828(struct CPlayerGauge *a0, s32 a1);
void func_0205a9d8(struct Unk0205a9d8 *a0);
void func_02059f14(struct Unk020b617c_3 *a0);
void func_0205a4f4(struct CPlayerGauge *a0, s32 a1);
void func_0205aa00(struct CPlayerGauge *a0);
