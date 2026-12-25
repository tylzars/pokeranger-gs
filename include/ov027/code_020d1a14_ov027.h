#pragma once

#include "types.h"
#include "code_020d1a14.h"
#include "code_020d1ce0.h"
#include "code_020d1e18.h"
#include "code_020d1f44.h"
#include "code_020d215c.h"
#include "code_020d2510.h"
#include "code_020d2664.h"

struct Unkov027_020d14c8;
struct Unkov027_020d1e04;
struct Unkov027_020d1f60Z;
struct Unkov027_020d2124;
struct Unkov027_020d2124B;
struct Unkov027_020d215c;
struct Unkov027_020d215cB;
struct Unkov027_020d2198B;
struct Unkov027_020d21d8;
struct Unkov027_020d21d8B;
struct Unkov027_020d2204;
struct Unkov027_020d22c0B;
struct Unkov027_020d22c0Y;
struct Unkov027_020d22c0Z;
struct Unkov027_020d2544;
struct Unkov027_020d2544B;
struct Unkov027_020eaca0;

struct Unkov027_020d1f60Z {
    /* 000 */ u8 pad_00[0x3bd];
    /* 3bd */ u8 mUnk_3bd;
};

struct Unkov027_020d2124 {
    /* 00 */ struct Unkov027_020d2124B *mUnk_00;
    /* 04 */ struct Unkov027_020d2124B *mUnk_04;
    /* 08 */ u8 pad_08[0xc];
    /* 14 */ struct Unkov027_020d22c0B *mUnk_14;
    /* 18 */ struct Unkov027_020d2124B *mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov027_020d2124B {
    /* 0 */ u8 *mUnk_00;
    /* 4 */ struct Unkov027_020d2124B *mUnk_04;
    /* 8 */ struct Unkov027_020d2124B *mUnk_08;
    /* c */ u16 mUnk_0c;
    /* e */ u8 mUnk_0e;
    /* f */ u8 mUnk_0f;
};

struct Unkov027_020d215c {
    /* 00 */ struct Unkov027_020d22c0Z *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ struct Unkov027_020d22c0Z *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ struct Unkov027_020d22c0Z *mUnk_10;
    /* 14 */ u8 *mUnk_14;
    /* 18 */ struct Unkov027_020d215cB *mUnk_18;
    /* 1c */ s32 mUnk_1c;
};

struct Unkov027_020d215cB {
    /* 0 */ u8 pad_00[0xe];
    /* e */ u8 mUnk_0e;
    /* f */ u8 pad_0f[0x1];
};

struct Unkov027_020d2198B {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 mUnk_04;
    /* 8 */ struct Unkov027_020d2198B *mUnk_08;
};

struct Unkov027_020d21d8 {
    /* 0 */ struct Unkov027_020d21d8B *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov027_020d21d8B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01[0x4];
};

struct Unkov027_020d2204 {
    /* 0 */ u8 *mUnk_00;
    /* 4 */ u8 pad_04[0x8];
    /* c */ u16 mUnk_0c;
    /* e */ u8 mUnk_0e;
    /* f */ u8 mUnk_0f;
};

struct Unkov027_020d22c0B {
    /* 0 */ u8 *mUnk_00;
    /* 4 */ s16 mUnk_04;
    /* 6 */ s16 mUnk_06;
    /* 8 */ s16 mUnk_08;
    /* a */ s16 mUnk_0a;
};

struct Unkov027_020d22c0Y {
    /* 0 */ u8 *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov027_020d22c0Z {
    /* 0 */ u8 *mUnk_00;
    /* 4 */ s32 pad_04[2];
    /* c */ u16 mUnk_0c;
    /* e */ u8 mUnk_0e;
    /* f */ u8 mUnk_0f;
};

struct Unkov027_020d2544 {
    /* 0 */ struct Unkov027_020d2544B *mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov027_020d2544B {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01[0x4];
};

struct Unkov027_020eaca0 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ u8 mUnk_04[0x18];
    /* 01c */ s32 (*mUnk_1c)(...);
    /* 020 */ u16 mUnk_20;
    /* 022 */ u8 mUnk_22;
    /* 023 */ u8 mUnk_23;
    /* 024 */ struct Unkov027_020d14c8 *mUnk_24[230];
    /* 3bc */ u8 mUnk_3bc;
    /* 3bd */ u8 mUnk_3bd[1];
};

extern struct Unkov027_020eaca0 *data_ov027_020eaca0;

void func_ov027_020d1a78(u32 a0);
struct Unkov027_020d1e04 *func_ov027_020d1e04(void);
void func_ov027_020d1edc(s32 a0);
void func_ov027_020d261c(struct Unkov027_020d215c *a0, s32 a1, u8 *a2);
