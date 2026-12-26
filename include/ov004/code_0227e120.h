#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"
#include "code_0206abb0.h"

struct Unkov004_0227e2c4;
struct Unkov004_0227e2c4Y;
struct Unkov004_0227e2c4Z;
struct Unkov004_02296af4Y;
struct Unkov004_022970dc;

typedef struct Unkov004_0227e2c4 {
    /* 0 */ struct Unkov004_02296af4Y *mUnk_00[4];
} Unkov004_0227e2c4;

typedef struct Unkov004_0227e2c4Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
} Unkov004_0227e2c4Y;

typedef struct Unkov004_0227e2c4Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
} Unkov004_0227e2c4Z;

typedef struct Unkov004_02296af4Y {
    /* 00 */ s32 pad_00[5];
    /* 14 */ struct Unkov004_022970dc *mUnk_14;
    /* 18 */ void *mUnk_18;
    /* 1c */ NNSG2dFont *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct ObjCharRange *mUnk_28;
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 mUnk_2e;
    /* 2f */ u8 mUnk_2f;
} Unkov004_02296af4Y;

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_0227e120(s32 a0);

void ReleaseLinkLevel(void);

#ifdef __cplusplus
}
#endif
