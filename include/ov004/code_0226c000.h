#pragma once

#include "types.h"
#include "code_02078ce0.h"
#include "code_0226c0a4.h"
#include "code_0227425c.h"
#include "code_022759ec.h"
#include "code_02275a28.h"

struct Unk02000e68;
struct Unk02078ce0;
struct Unk02085c18;
struct Unkov004_0226c014;
struct Unkov004_0226c034;
struct Unkov004_0226c210;
struct Unkov004_0226c210B;
struct Unkov004_0226f580;
struct Unkov004_022aaf18;
struct Unkov004_022ef340;
struct Unkov004_022f2a20;
struct Unkov004_022f464c;

struct Unk02085c18 {
    /* 00 */ struct Unkov004_0226f580 *mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 mUnk_0a[0x6];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u16 mUnk_12;
    /* 14 */ u8 mUnk_14[0x20];
    /* 34 */ u16 mUnk_34;
    /* 36 */ u8 pad_36[0x2];
};

struct Unkov004_0226c014 {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ void *mUnk_68;
};

struct Unkov004_0226c034 {
    /* 00 */ u8 pad_00[0x68];
    /* 68 */ s32 mUnk_68;
};

struct Unkov004_0226c210 {
    /* 0 */ s32 (*mUnk_00)(...);
    /* 4 */ s32 (*mUnk_04)(...);
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
    /* a */ u8 mUnk_0a;
    /* b */ u8 mUnk_0b;
};

struct Unkov004_0226c210B {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 (*mUnk_04)(...);
    /* 08 */ u8 mUnk_08;
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 pad_0a[0x2];
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x6];
    /* 16 */ u8 mUnk_16;
    /* 17 */ u8 mUnk_17;
    /* 18 */ u8 mUnk_18[0x4];
};

struct Unkov004_0226f580 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov004_022aaf18 {
    /* 000 */ u8 pad_00[0x140];
    /* 140 */ u16 mUnk_140;
    /* 142 */ u8 pad_142[0x2c];
    /* 16e */ u16 mUnk_16e;
    /* 170 */ u16 mUnk_170;
    /* 172 */ u8 pad_172[0x8e];
    /* 200 */ u8 mUnk_200[0x50];
    /* 250 */ u8 mUnk_250;
    /* 251 */ u8 mUnk_251;
    /* 252 */ u8 pad_252[0xe];
    /* 260 */ s32 mUnk_260;
    /* 264 */ s32 mUnk_264;
};

struct Unkov004_022ef340 {
    /* 00 */ struct Unkov004_022f464c *mUnk_00;
    /* 04 */ struct Unkov004_022f464c *mUnk_04;
    /* 08 */ struct Unkov004_022f464c *mUnk_08;
    /* 0c */ struct Unkov004_0226c210B *mUnk_0c;
    /* 10 */ struct Unkov004_022f464c *mUnk_10;
};

struct Unkov004_022f2a20 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[0xa];
    /* 12 */ u8 mUnk_12[0x21];
    /* 33 */ u8 mUnk_33[0x4];
};

struct Unkov004_022f464c {
    /* 0000 */ s32 (*mUnk_00)(...);
    /* 0004 */ s32 (*mUnk_04)(...);
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0xcfe];
    /* 0d0a */ u8 mUnk_d0a;
    /* 0d0b */ u8 mUnk_d0b;
    /* 0d0c */ u8 mUnk_d0c;
    /* 0d0d */ u8 pad_d0d[0x7f3];
    /* 1500 */ struct Unkov004_0226f580 mUnk_1500;
    /* 1501 */ u8 pad_1501[0xaff];
    /* 2000 */ struct Unkov004_022aaf18 mUnk_2000;
    /* 2268 */ u16 mUnk_2268;
    /* 226a */ u8 mUnk_226a;
    /* 226b */ u8 mUnk_226b;
    /* 226c */ s32 mUnk_226c;
    /* 2270 */ s32 mUnk_2270;
    /* 2274 */ s32 mUnk_2274;
    /* 2278 */ s32 mUnk_2278;
    /* 227c */ s32 (*mUnk_227c)(...);
    /* 2280 */ s16 mUnk_2280;
    /* 2282 */ u16 mUnk_2282;
    /* 2284 */ s32 mUnk_2284;
    /* 2288 */ struct Unk02085c18 mUnk_2288;
    /* 22c0 */ u8 pad_22c0[0xc];
    /* 22cc */ struct Unk02078ce0 mUnk_22cc;
    /* 22f0 */ u8 pad_22f0[0x8];
    /* 22f8 */ u16 mUnk_22f8;
};

extern u8 data_ov004_022b32b8[];
extern u8 data_ov004_022b3340[];
extern struct Unkov004_022ef340 data_ov004_022ef340;
#ifdef __cplusplus
extern "C" {
#endif
void func_ov004_0226c7a4(void);
#ifdef __cplusplus
}
#endif

struct Unkov004_0226c034 *func_ov004_0226c000(struct Unkov004_0226c034 *a0);
struct Unkov004_0226c014 *func_ov004_0226c014(struct Unkov004_0226c014 *a0);
void func_ov004_0226c034(struct Unkov004_0226c034 *a0);
s32 func_ov004_0226c040(void);
s32 func_ov004_0226c0b0(struct Unk0226c0a4 *a0);
void *func_ov004_0226c184(s32 a0, s32 a1, s32 a2);
void func_ov004_0226c1c0(s32 a0, struct Unk02000e68 *a1);
void func_ov004_0226c1d4(u8 *a0);
s32 func_ov004_0226c208(void);
s32 func_ov004_0226c210(struct Unkov004_0226c210 *a0);
