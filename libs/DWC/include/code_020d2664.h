#pragma once

#include "types.h"

struct Unkov027_020d2510;

struct Unkov027_020d2510D {
    /* 0 */ u8 *mUnk_00;
    /* 4 */ s16 mUnk_04;
    /* 6 */ volatile s16 mUnk_06;
    /* 8 */ volatile s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unkov027_020d2510B {
    /* 00 */ struct Unkov027_020d2510 *mUnk_00;
    /* 04 */ struct Unkov027_020d2510 *mUnk_04;
    /* 08 */ struct Unkov027_020d2510 *mUnk_08;
    /* 0c */ struct Unkov027_020d2510 *mUnk_0c;
    /* 10 */ struct Unkov027_020d2510 *mUnk_10;
    /* 14 */ struct Unkov027_020d2510D *mUnk_14;
    /* 18 */ struct Unkov027_020d2510 *mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov027_020d2510 {
    /* 0 */ u8 *mUnk_00;
    /* 4 */ struct Unkov027_020d2510 *mUnk_04;
    /* 8 */ struct Unkov027_020d2510 *mUnk_08;
    /* c */ u16 mUnk_0c;
    /* e */ u8 mUnk_0e;
    /* f */ u8 mUnk_0f_0 : 1;
    /* f */ u8 mUnk_0f_1 : 1;
};

struct Unkov027_020d2510D;

struct Unkov027_020d2510B;

#ifdef __cplusplus
extern "C" {
#endif

void func_ov027_020d2664(struct Unkov027_020d2510B *a0);
void func_ov027_020d269c(struct Unkov027_020d2510B *a0);
void func_ov027_020d26c0(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2);
void func_ov027_020d26dc(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2, s32 a3);
s32 func_ov027_020d275c(struct Unkov027_020d2510D *a0, void *a1, s32 a2);
s32 func_ov027_020d2788(struct Unkov027_020d2510D *a0);
s32 func_ov027_020d27a0(struct Unkov027_020d2510D *a0, u8 *a1, s32 a2);
s32 func_ov027_020d2818(struct Unkov027_020d2510D *a0);
s32 func_ov027_020d2844(struct Unkov027_020d2510D *a0);
s32 func_ov027_020d285c(struct Unkov027_020d2510D *a0, s32 a1);
void func_ov027_020d2878(struct Unkov027_020d2510D *a0);

#ifdef __cplusplus
}
#endif
