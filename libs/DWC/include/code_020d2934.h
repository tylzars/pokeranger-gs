#pragma once

#include "types.h"
#include "math_rand.h"
#include "code_020d1600.h"

struct Unkov027_020d2c04;


struct Unkov027_020d2c04 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ MATHRandContext32 mRand;
    /* 20 */ void (*mUpdateFunc)(void);
    /* 24 */ struct Unkov027_020d1530 *mUnk_24;
    /* 28 */ u8 pad_28[0x6];
    /* 2e */ u16 mWaitTimer;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mParentReply;
    /* 32 */ u8 pad_32;
    /* 33 */ u8 mMode;
    /* 34 */ u8 mUnk_34;
    /* 35 */ u8 pad_35[0x2];
    /* 37 */ u8 mUnk_37;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 pad_3d[0x7];
};


#ifdef __cplusplus
extern "C" {
#endif

void func_ov027_020d2934(void);
void func_ov027_020d2974(s32 a0);
void func_ov027_020d29b4(void);
void func_ov027_020d29e0(void);
void func_ov027_020d2a08(void (*a0)(void), s32 a1);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unkov027_020d2c04 *data_ov027_020eaca4;
#ifdef __cplusplus
}
#endif
