#pragma once

#include "types.h"

struct Unk02081344;
struct Unk02081384;
struct Unk02081460;
struct Unk02081684;
struct Unk02081684B;
struct Unk02081844;
struct Unk02081844V;
struct Unk02081d64B;
struct Unk02081d64J;
struct Unk02082174;
struct Unk02082174B;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk02081384 {
    /* 00 */ struct Unk02081684B *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ struct Unk02081344 *mUnk_3c;
    /* 40 */ void *mUnk_40;
    /* 44 */ s32 mUnk_44;
};

struct Unk02081684B {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ struct Unk02081d64B *mUnk_04;
    /* 08 */ s32 *mUnk_08;
    /* 0c */ s32 *mUnk_0c;
    /* 10 */ s32 *mUnk_10;
    /* 14 */ u16 *mUnk_14;
    /* 18 */ u16 *mUnk_18;
    /* 1c */ s32 *mUnk_1c;
    /* 20 */ u16 *mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct Unk02081d64J *mUnk_28;
    /* 2c */ s16 mUnk_2c;
    /* 2e */ s16 mUnk_2e;
    /* 30 */ s16 mUnk_30;
    /* 32 */ s16 mUnk_32;
    /* 34 */ struct Unk02081684 *mUnk_34;
};

struct Unk02081d64B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

struct Unk02081d64J {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
};

s32 func_02081844(struct Unk02081460 *a0, struct Unk02081844 *a1, s32 a2, s32 a3, struct Unk02081844V *a4);
void func_02081d64(struct Unk02081684B *a0);
void func_02082174(struct Unk02082174 *a0, struct Unk02082174B *a1);
s32 func_02082190(s32 a0, s32 a1, struct Unk02081384 *a2, s32 a3);

#ifdef __cplusplus
}
#endif
