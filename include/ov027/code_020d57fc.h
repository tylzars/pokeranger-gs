#pragma once

#include "types.h"
#include "code_020d5a2c.h"
#include "code_020d5bf4.h"
#include "code_020d5d4c.h"
#include "code_020d61e4.h"
#include "code_020d63ec.h"
#include "code_020d5894.h"
#include "code_020d5b78.h"
#include "code_020d6104.h"
#include "code_020d63f8.h"

struct Unkov027_020d1530;
struct Unkov027_020d5894Z;
struct Unkov027_020d5ac4;
struct Unkov027_020d5b78;
struct Unkov027_020d5bd0;
struct Unkov027_020d5c58;
struct Unkov027_020d5cc4;
struct Unkov027_020d5d18;
struct Unkov027_020d5dcc;
struct Unkov027_020d5e84;
struct Unkov027_020d5f50Z;
struct Unkov027_020d5f80Z;
struct Unkov027_020d6104;
struct Unkov027_020d63f8;
struct Unkov027_020d6464;

struct Unkov027_020d5894Z {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ s32 pad_04[1];
    /* 08 */ u16 mUnk_08;
    /* 0a */ u8 pad_0a[0x6];
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0x2];
    /* 14 */ u8 mUnk_14;
    /* 15 */ u8 mUnk_15[0x4];
};

struct Unkov027_020d5ac4 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
};

struct Unkov027_020d5b78 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_020d5bd0 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_020d5c58 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_020d5cc4 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_020d5d18 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_020d5dcc {
    /* 00 */ u8 pad_00[0x2];
    /* 02 */ u16 mUnk_02;
    /* 04 */ u8 pad_04[0x1c];
    /* 20 */ s32 (*mUnk_20)(...);
};

struct Unkov027_020d5e84 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_020d5f50Z {
    /* 0000 */ s32 pad_00[1228];
    /* 1330 */ s32 mUnk_1330;
};

struct Unkov027_020d5f80Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
};

struct Unkov027_020d6104 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
    /* 4 */ u8 pad_04[0x4];
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
};

struct Unkov027_020d63f8 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

struct Unkov027_020d6464 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
};

extern u8 data_ov027_020ea9e4[];

s32 func_ov027_020d57fc(void);
s32 func_ov027_020d5b48(void);
s32 func_ov027_020d5ba8(void);
void func_ov027_020d5bd0(struct Unkov027_020d5bd0 *a0);
s32 func_ov027_020d5c28(void);
void func_ov027_020d5c58(struct Unkov027_020d5c58 *a0);
s32 func_ov027_020d5c8c(void);
void func_ov027_020d5cc4(struct Unkov027_020d5cc4 *a0);
s32 func_ov027_020d5ce8(void);
void func_ov027_020d5d18(struct Unkov027_020d5d18 *a0);
s32 func_ov027_020d6068(s32 a0);
s32 func_ov027_020d61c4(void (*a0)(...), s32 a1);
s32 func_ov027_020d641c(void);
void func_ov027_020d6464(struct Unkov027_020d6464 *a0);
