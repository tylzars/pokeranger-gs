#pragma once

#include "types.h"
#include "ov003/code_020e7934.h"
#include "ov003/code_020d3254.h"
struct Unkov003_020e8eb8;

struct Unkov003_020e8eb8B;
struct Unkov003_020e8eb8_2;
struct Unkov003_020e8aa0;
struct Unkov003_020e88ec_3;
struct Unkov003_020e877cX;
struct Unkov003_020de9c0;
struct Unkov003_020e88ec;
struct Unkov003_020e8750Y;
struct Unkov003_020e461c;
struct Unkov003_020e884c;
struct Unkov003_020e884cB;
struct Unkov003_020e90e8;

struct Unkov003_020e884cB {
    /* 0 */ u8 pad_00[0x2c];
};

struct Unkov003_020e884c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 pad_08[0x3];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 pad_0c[0x1];
    /* 0d */ u8 mUnk_0d[4];
    /* 11 */ u8 mUnk_11[7];
    /* 18 */ u8 pad_18[0x4];
    /* 1c */ struct Unkov003_020e884cB mUnk_1c;
    /* 48 */ u8 pad_48[0x84];
    /* cc */ CCaptureDeltaPolygon mUnk_cc;
};

void func_ov003_020e8744(struct Unkov003_020e8750Y *a0);
struct Unkov003_020e8750Y *func_ov003_020e8750(struct Unkov003_020e8750Y *a0);
void func_ov003_020e877c(struct Unkov003_020e877cX *a0, s32 a1);

struct Unkov003_020e461c {
    ~Unkov003_020e461c() {
        func_ov003_020e8750((struct Unkov003_020e8750Y *) this);
    }

    /* 00 */ u8 pad_00[0x1c];
    /* 1c */ CCaptureDeltaLine mUnk_1c[4];
    /* cc */ CCaptureDeltaPolygon mUnk_cc;
    /* 13c */ Unk020031ac mUnk_13c[4];
};

void func_ov003_020e884c(struct Unkov003_020e884c *a0);
void func_ov003_020e88dc(s32 a0);
void func_ov003_020e88e0(struct Unkov003_020e8750Y *a0);
s32 func_ov003_020e88ec(struct Unkov003_020e88ec_3 *a0, u32 a1, s32 a2);
void func_ov003_020e8a54(struct Unkov003_020e884c *a0, s32 a1);
s32 func_ov003_020e8a68(struct Unkov003_020e88ec_3 *a0, s32 a1);
s32 func_ov003_020e8a94(struct Unkov003_020e884c *a0, s32 a1);
void func_ov003_020e8aa0(struct Unkov003_020e8aa0 *a0);
void func_ov003_020e8c3c(s32 a0, s32 a1);
s32 func_ov003_020e8eb8(Unkov003_020e8eb8 *a0, Unkov003_020de9c0 *a1);
s32 func_ov003_020e8f80(struct Unkov003_020e88ec *a0, s32 a1, struct Unkov003_020de9c0 *a2);
void func_ov003_020e9164(struct Unkov003_020e88ec *a0, s32 a1, struct Unkov003_020de9c0 *a2);
s32 func_ov003_020e90e8(struct Unkov003_020e90e8 *a0, s32 a1);
s32 func_ov003_020e91c0(struct Unkov003_020e88ec *a0, u32 a1);

struct Unkov003_021196a4 {
    /* 00 */ s32 mUnk_00[2][4];
};

struct Unkov003_020e8eb8C {
    /* 00 */ u8 pad_00[0xc];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x10];
};

struct Unkov003_020e8eb8 {
    /* 00 */ u8 pad_00[0xb];
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0xf];
    /* 1c */ struct Unkov003_020e8eb8C mUnk_1c;
};
