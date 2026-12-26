#pragma once

#include "types.h"
#include "main/code_02025fc4.h"

struct Unk0202cadcB;
struct Unk0202c210Z;
struct Unk0209bdb8;
class CEnvEffectLenzFlare;

struct Unk0202c210Z {
    /* 0 */ s32 mUnk_00[3];
};

struct Unk0202cadcE {
    /* 00 */ Vec3 mUnk_00;
    /* 0c */ u8 pad_0c[0xc];
    /* 18 */ u16 mUnk_18;
    /* 1a */ u16 mUnk_1a;
    /* 1c */ u8 pad_1c[0x8];
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
    /* 40 */ u8 pad_40[0x8];
    /* 48 */ s32 mUnk_48;
    /* 4c */ s32 mUnk_4c;
    /* 50 */ struct Unk020305c4B mUnk_50;
    /* 90 */ struct Unk02030ad0B mUnk_90;
};

struct Unk0202cadcB {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mUnk_04;
    /* 006 */ u8 pad_06[0x2];
    /* 008 */ struct Unk0202cadcE mUnk_08[11];
    /* 6bc */ u8 pad_6bc[0x2];
    /* 6be */ u16 mUnk_6be;
    /* 6c0 */ u16 mUnk_6c0;
    /* 6c2 */ u16 mUnk_6c2;
    /* 6c4 */ u16 mUnk_6c4;
};

struct Unk0202bfd0B {
    /* 00 */ struct Unk020292c4B *mUnk_00;
    /* 04 */ struct Unk020292c4C *mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unk02030ad0 *mUnk_10;
    /* 14 */ struct Unk020305c4 *mUnk_14;
    /* 18 */ u8 pad_18[0x14];
    /* 2c */ struct Unk0202cd98C *mUnk_2c[4];
    /* 3c */ s32 mUnk_3c[5];
    /* 50 */ struct Unk02032f8cB *mUnk_50[4];
    /* 60 */ s32 mUnk_60[5];
    /* 74 */ s32 mUnk_74;
};

struct Unk0209bdb8 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
};

extern "C" s32 MTX_Identity43_(void *a0, ...);
extern "C" void MTX_Identity44_(void *a0);
extern "C" s32 MTX_RotX43_(void *a0, s32 a1, s32 a2);
extern "C" s32 MTX_RotY43_(void *a0, s32 a1, s32 a2);
extern "C" s32 MTX_RotZ43_(void *a0, s32 a1, s32 a2);
extern const struct Unk0202c210Z data_0209be58;
extern const struct Unk0209bdb8 data_0209be7a;
extern const struct Unk0209bdb8 data_0209be84;

extern const u16 data_0209be98[6][3];
