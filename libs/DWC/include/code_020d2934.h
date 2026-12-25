#pragma once

#include "types.h"
#include "code_020d1600.h"

struct Unkov027_020d2c04;

struct Unkov027_020d1f44B {
    /* 00 */ u64 mUnk_00;
    /* 08 */ u64 mUnk_08;
    /* 10 */ u64 mUnk_10;
};

struct Unkov027_020d2c04 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ struct Unkov027_020d1f44B mUnk_08;
    /* 20 */ void (*mUnk_20)(void);
    /* 24 */ struct Unkov027_020d1530 *mUnk_24;
    /* 28 */ u8 pad_28[0x6];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 mUnk_30;
    /* 31 */ u8 mUnk_31;
    /* 32 */ u8 pad_32;
    /* 33 */ u8 mUnk_33;
    /* 34 */ u8 mUnk_34;
    /* 35 */ u8 pad_35[0x2];
    /* 37 */ u8 mUnk_37;
    /* 38 */ u8 pad_38[0x4];
    /* 3c */ u8 mUnk_3c;
    /* 3d */ u8 pad_3d[0x7];
};

struct Unkov027_020d1f44B;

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
