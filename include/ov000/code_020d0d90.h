#pragma once

#include "types.h"

struct Unkov000_020d165c;
struct Unkov000_020d16e8;

struct Unkov000_020d165c {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 mUnk_0c[0x100];
};

struct Unkov000_020d16e8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[256];
}; /* 10c */

extern const u8 data_ov000_020d1b2c[];

s32 func_ov000_020d0d90(s32 a0, s32 a1, s32 a2);
s32 func_ov000_020d0e9c(void);
s32 func_ov000_020d0f4c(void);
void func_ov000_020d1074(u8 *a0, u32 a1, s32 a2);
u32 func_ov000_020d11c4(u8 *a0, s32 a1);
s32 func_ov000_020d1578(void);
s32 func_ov000_020d1584(void);
void func_ov000_020d165c(struct Unkov000_020d16e8 *a0, u8 *a1, u32 a2);
s32 func_ov000_020d16e8(struct Unkov000_020d16e8 *a0);
s32 func_ov000_020d1740(u32 *a0);
s32 func_ov000_020d1778(struct Unkov000_020d16e8 *a0, u8 *a1, u8 *a2, u32 a3);
s32 func_ov000_020d1890(struct Unkov000_020d16e8 *a0, u8 *a1, u8 *a2, u32 a3);
s32 func_ov000_020d1a18(u8 *a0, u8 *a1, u8 *a2, u32 a3);
