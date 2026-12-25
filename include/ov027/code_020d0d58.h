#pragma once

#include "types.h"
#include "code_020d0ddc.h"
#include "code_020d1004.h"
#include "code_020d14c8.h"
#include "code_020d1530.h"
#include "code_020d1600.h"
#include "code_020d166c.h"
#include "code_020d17f0.h"
#include "code_020d190c.h"
#include "code_020d11a0.h"

struct Unkov027_020d0d58Z;
struct Unkov027_020d0e0c;
struct Unkov027_020d0e0cB;
struct Unkov027_020d0e0cW;
struct Unkov027_020d0ea0W;
struct Unkov027_020d0ea0X;
struct Unkov027_020d0ea0Y;
struct Unkov027_020d0ea0Z;
struct Unkov027_020d0f8cX;
struct Unkov027_020d0f8cY;
struct Unkov027_020d0f8cZ;
struct Unkov027_020d14c8;
struct Unkov027_020d14e8Z;
struct Unkov027_020d1530;
struct Unkov027_020d166c;
struct Unkov027_020d3cf4;
struct Unkov027_020d4980;
struct Unkov027_020d4980B;
struct Unkov027_020e9f94;
struct Unkov027_020eac8cB;
struct Unkov027_020eac90;
struct Unkov027_020eac94;

struct Unkov027_020d0d58Z {
    /* 0 */ s32 pad_00[3];
    /* c */ u8 mUnk_0c;
};

struct Unkov027_020d0e0cB {
    /* 0 */ s32 (*mUnk_00)(...);
    /* 4 */ u8 pad_04[0x8];
};

struct Unkov027_020d0e0c {
    /* 0 */ struct Unkov027_020d0e0cB mUnk_00[1];
};

struct Unkov027_020d0e0cW {
    /* 0 */ s32 (*mUnk_00)(...);
    /* 4 */ s32 pad_04[2];
};

struct Unkov027_020d0ea0W {
    /* 0 */ s32 (*mUnk_00)(...);
    /* 4 */ s32 pad_04[2];
};

struct Unkov027_020d0ea0X {
    /* 0 */ struct Unkov027_020d0ea0Y *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov027_020d0ea0Z {
    /* 0 */ s32 (*mUnk_00)(...);
    /* 4 */ s32 pad_04[2];
};

struct Unkov027_020d0ea0Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ struct Unkov027_020d0ea0Z mUnk_04[1];
};

struct Unkov027_020d0f8cX {
    /* 0 */ s32 (*mUnk_00)(...);
    /* 4 */ s32 pad_04[2];
};

struct Unkov027_020d0f8cY {
    /* 0 */ struct Unkov027_020d0f8cZ *mUnk_00;
    /* 4 */ s32 pad_04[1];
    /* 8 */ s32 mUnk_08;
};

struct Unkov027_020d0f8cZ {
    /* 0 */ s32 pad_00[2];
    /* 8 */ s32 (*mUnk_08)(...);
};

struct Unkov027_020d14e8Z {
    /* 0 */ u8 mUnk_00[1];
    /* 1 */ u8 mUnk_01;
};

struct Unkov027_020d166c {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ u16 mUnk_04;
};

struct Unkov027_020d4980B {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov027_020d4980 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 mUnk_04;
    /* 5 */ struct Unkov027_020d4980B mUnk_05;
    /* 6 */ u8 pad_06[0xba];
};

struct Unkov027_020d3cf4 {
    /* 000 */ u8 pad_00[0x154];
    /* 154 */ struct Unkov027_020d4980 mUnk_154[6];
    /* 5d4 */ u8 pad_5d4[0x60];
    /* 634 */ struct Unkov027_020d3cf4 *mUnk_634[18];
    /* 67c */ u8 mUnk_67c;
    /* 67d */ u8 pad_67d[0x2];
    /* 67f */ u8 mUnk_67f;
};

struct Unkov027_020e9f94 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

struct Unkov027_020eac8cB {
    /* 00 */ struct Unkov027_020d0e0c *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ u8 mUnk_0c[8];
    /* 14 */ u8 mUnk_14;
};

struct Unkov027_020eac90 {
    /* 000 */ u8 pad_00[0x340];
    /* 340 */ struct Unkov027_020d14c8 *mUnk_340[20];
    /* 390 */ u8 mUnk_390[8];
    /* 398 */ u8 mUnk_398;
    /* 399 */ u8 mUnk_399;
    /* 39a */ u8 mUnk_39a;
};

struct Unkov027_020eac94 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unkov027_020d1530 *mUnk_08;
};

extern struct Unkov027_020d0e0cW data_ov027_020e9e80[];
extern struct Unkov027_020d0ea0W data_ov027_020e9e84[];
extern u8 data_ov027_020e9e88[];
extern struct Unkov027_020d0e0c data_ov027_020e9f7c;
extern struct Unkov027_020e9f94 data_ov027_020e9f94;
extern struct Unkov027_020eac8cB *data_ov027_020eac8c;
extern struct Unkov027_020eac90 *data_ov027_020eac90;
extern struct Unkov027_020eac94 data_ov027_020eac94;

void func_ov027_020d0d58(struct Unkov027_020d0e0c *a0, s32 a1, s32 a2);
void func_ov027_020d0e0c(s32 a0, s32 a1, s32 a2, void *a3);
s32 func_ov027_020d0ea0(s32 a0);
s32 func_ov027_020d0f30(s32 a0);
s32 func_ov027_020d0f8c(s32 a0, s32 a1, s32 a2);
s32 func_ov027_020d0fec(void);
s32 func_ov027_020d0ff4(void);
s32 func_ov027_020d0ffc(void);
void func_ov027_020d10f0(s32 a0);
void func_ov027_020d110c(void);
struct Unkov027_020d14c8 *func_ov027_020d1484(s32 a0);
s32 func_ov027_020d14e8(s32 a0);
void func_ov027_020d15ec(void);
void func_ov027_020d1654(void);
void func_ov027_020d1960(void);
