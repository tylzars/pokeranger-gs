#pragma once

#include "types.h"
#include "ov004/code_0226c000.h"

struct Unkov004_0229c5e8Z;
struct Unkov004_022b0010;
struct Unkov004_022ef47c;
struct Unkov004_02298de8;
struct Unkov004_0229946c;
struct Unkov004_0229cd9c;
struct Unkov004_022f2974;
struct Unkov004_022f29a8;
struct Unkov004_022f2a20;

struct Unkov004_0229c5e8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[3];
};

struct Unkov004_022b0010 {
    /* 0 */ u8 mUnk_00[13];
};

struct Unkov004_022f2974 {
    /* 00 */ s32 (*mUnk_00)(...);
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 (*mUnk_0c)(...);
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ s32 mUnk_30;
};

extern const s8 data_ov004_022affcc[];
extern struct Unkov004_022b0010 data_ov004_022b0010;
extern u8 data_ov004_022b2f18[];
extern struct Unkov004_022f2974 data_ov004_022f2974;
extern s32 (*data_ov004_022f2980)(...);
extern s32 data_ov004_022f2990;
extern s32 (*data_ov004_022f2994)(...);
extern u8 *data_ov004_022f299c[];
extern struct Unkov004_022f2a20 data_ov004_022f2a20;
extern u8 data_ov004_022f2a28[];

s32 func_ov004_0229be1c(void);
s32 func_ov004_0229be60(s32 a0, s8 *a1);
s32 func_ov004_0229bf30(s8 *a0, s8 *a1, s8 *a2);
s32 func_ov004_0229bfa0(u8 *a0, s8 *a1, s32 a2);
s32 func_ov004_0229bfe8(u32 a0);
s32 func_ov004_0229c040(s32 a0);
s32 func_ov004_0229c04c(s32 a0);
s32 func_ov004_0229c068(struct Unkov004_022f29a8 *a0, void *a1, s32 a2);
s32 func_ov004_0229c160(u8 *a0, s8 *a1, s32 a2);
u8 *func_ov004_0229c288(void *a0);
s32 func_ov004_0229c2d4(void *(*a0)(s32, s32), void (*a1)(struct Unkov004_022ef47c *), u8 *a2, u8 *a3, u8 *a4, u8 *a5,
                        void (*a6)(s32, s32, s32));
void func_ov004_0229c4c0(void (*a0)(void));
s32 func_ov004_0229c4e8(struct Unkov004_022f29a8 *a0);
void func_ov004_0229c9c8(s32 a0, s32 a1);
s32 func_ov004_0229c5e8(struct Unkov004_022f29a8 *a0, struct Unkov004_022f29a8 *a1);
void func_ov004_0229c674(u8 *a0);
void func_ov004_0229c698(s32 a0, struct Unkov004_0229946c *a1, struct Unkov004_0229cd9c *a2);
void func_ov004_0229c9c8(struct Unkov004_0229cd9c *a0, struct Unkov004_02298de8 *a1);
