#pragma once

#include "types.h"

struct Unk020108b8;

class CWaterActor;

class CWaterEnemyObject;
struct Unkov023_020d63d4Y;
struct Unk0201071c_2;
struct Unkov023_020d3d70;
struct Unkov023_020d5a44Y;
struct Unkov023_020d5a7cY;
struct Unkov023_020d5ed8;

struct Unkov023_020d5ed8Wave {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ u16 mUnk_20;
    /* 22 */ u16 mUnk_22;
};

struct Unkov023_020d5ed8 {
    Unkov023_020d5ed8();
    ~Unkov023_020d5ed8();

    /* 000 */ Unkov023_020d5ed8Wave mUnk_00[4];
    /* 090 */ s32 mUnk_90;
    /* 094 */ s32 mUnk_94;
    /* 098 */ u16 mUnk_98[2][0xc0][4];
    /* c98 */ u16 mUnk_c98;
    /* c9a */ u8 pad_c9a[0x2];
    /* c9c */ s32 mUnk_c9c;
};

void func_ov023_020d5f00(struct Unkov023_020d5ed8 *a0);
void func_ov023_020d5f58(struct Unkov023_020d5ed8 *a0);
void func_ov023_020d5f94(struct Unkov023_020d5ed8 *a0);
void func_ov023_020d5fc8(struct Unkov023_020d5ed8 *a0);
void func_ov023_020d5fcc(struct Unkov023_020d5ed8 *a0);
void func_ov023_020d60ec(struct Unkov023_020d5ed8 *a0);
void func_ov023_020d6160(struct Unkov023_020d5ed8 *a0, s32 a1, s32 a2, s32 a3);
void func_ov023_020d63bc(struct Unkov023_020d5ed8 *a0, s32 a1, s32 a2);
s32 func_ov023_020d63d4(s32 a0, struct Unkov023_020d63d4Y *a1, s32 a2, s32 a3);
