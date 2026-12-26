#pragma once

#include "types.h"

struct Unkov004_0227aca0C;

struct Unkov004_0227b980B;
struct Unkov004_022b1860;
struct Unkov004_0227b5c8;
struct Unkov004_0227b780;
struct Unkov004_0227b1ac;

typedef struct Unkov004_0227b980B {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 mUnk_02;
    /* 03 */ u8 mUnk_03;
    /* 04 */ u8 mUnk_04;
    /* 05 */ u8 mUnk_05;
    /* 06 */ u8 mUnk_06;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 mUnk_0e;
    /* 0f */ u8 mUnk_0f;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
    /* 12 */ u8 mUnk_12;
    /* 13 */ u8 mUnk_13;
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15;
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18;
    /* 19 */ u8 mUnk_19;
    /* 1a */ u8 mUnk_1a;
    /* 1b */ u8 mUnk_1b;
    /* 1c */ u8 mUnk_1c;
    /* 1d */ u8 mUnk_1d;
    /* 1e */ u8 mUnk_1e;
    /* 1f */ u8 mUnk_1f;
} Unkov004_0227b980B;

typedef struct Unkov004_022b1860 {
    /* 0 */ u8 *mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u32 mUnk_08;
    /* c */ u32 mUnk_0c;
    /* 10 */ volatile s32 mUnk_10;
} Unkov004_022b1860;

typedef struct Unkov004_0227b5c8 {
    /* 0 */ u8 mUnk_00[8];
} Unkov004_0227b5c8;

typedef struct Unkov004_0227b780 {
    /* 0 */ u8 mUnk_00[8];
} Unkov004_0227b780;

typedef struct Unkov004_0227b1ac {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s8 mUnk_14;
} Unkov004_0227b1ac;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_0227b1ac data_ov004_022f0750;
extern s32 data_ov004_022f0460[];
extern struct Unkov004_0227aca0C data_ov004_022f08d0;
extern struct Unkov004_0227b5c8 data_ov004_022f08e0;
extern u8 data_ov004_022f08e8[];
extern u8 data_ov004_022f1144[];
extern const u32 data_ov004_022acc40[];
extern const u32 data_ov004_022acc68[];
extern const u32 data_ov004_022ad068[];
extern const u32 data_ov004_022ae868[256];
extern const u32 data_ov004_022aec68[];
extern const u32 data_ov004_022af068[];
extern u8 data_ov004_022f094c[];
extern struct Unkov004_022b1860 data_ov004_022b1860;

s32 func_ov004_0227b1ac(void);
void func_ov004_0227b590(void *a0);
s32 func_ov004_0227b5c8(u8 *a0, u8 *a1, u32 a2, void *a3, u32 a4);
s32 func_ov004_0227b780(u8 *a0, u8 *a1, u32 a2, void *a3, u32 a4);
void func_ov004_0227b938(u8 *a0, u8 *a1, u8 *a2);
s32 func_ov004_0227b980(u32 *a0, struct Unkov004_0227b980B *a1, s32 a2);
s32 func_ov004_0227bc38(u32 *a0, struct Unkov004_0227b980B *a1, s32 a2);

#ifdef __cplusplus
}
#endif
