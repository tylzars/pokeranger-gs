#pragma once

#include "types.h"

struct Unkov003_020ec8dc;
struct Unkov003_020ec528W;
struct Unkov003_020ec3b4W;
struct Unkov003_020ec24cW;
struct Unkov003_020ec190;
struct Unkov003_020ead48_4;
struct Unk020031ac;
struct Unkov003_020ea4ecX;
struct Unkov003_020ebd18U;
struct Unkov003_020ead48;
struct Unkov003_020ead48Y;
struct Unkov003_020ead48Z;
struct Unkov003_020ead8c;
struct Unkov003_020eaf6cY;
struct Unkov003_020ec630X;
struct Unkov003_020ec630Y;
struct Unkov003_020ec630Z;
struct Unkov003_020ec714Z;
struct Unkov003_020ec748X;
struct Unkov003_020ec748Y;
struct Unkov003_020ec748Z;
struct Unkov003_020ec8a8Z;
struct Unkov003_020ec94c;
struct Unkov003_020ec94cB;

struct Unkov003_020ead48Y {
    /* 00 */ s32 pad_00[2];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u16 mUnk_10;
    /* 12 */ u8 pad_12[0xe6];
    /* f8 */ struct Unkov003_020ead48Z *mUnk_f8;
};

struct Unkov003_020ead48Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020ec630X {
    /* 000 */ s32 pad_00[2];
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ s32 pad_10[939];
    /* ebc */ struct Unkov003_020ec630Y *mUnk_ebc;
    /* ec0 */ struct Unkov003_020ec630Z *mUnk_ec0;
    /* ec4 */ s32 pad_ec4[1];
    /* ec8 */ s32 mUnk_ec8;
    /* ecc */ s32 pad_ecc[1];
    /* ed0 */ struct Unkov003_020ead8c *mUnk_ed0;
    /* ed4 */ u8 pad_ed4[0x1];
    /* ed5 */ u8 mUnk_ed5;
    /* ed6 */ s8 mUnk_ed6;
    /* ed7 */ u8 pad_ed7[0x2];
    /* ed9 */ u8 mUnk_ed9;
};

struct Unkov003_020ec630Z {
    /* 000 */ s32 pad_00[61];
    /* 0f4 */ s32 mUnk_f4;
    /* 0f8 */ s32 pad_f8[17];
    /* 13c */ s32 mUnk_13c;
    /* 140 */ s32 pad_140[8];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6a];
    /* 1d2 */ u8 mUnk_1d2;
    /* 1d3 */ u8 pad_1d3[0x1];
};

struct Unkov003_020ec630Y {
    /* 0 */ struct Unkov003_020ec630Z mUnk_00[1];
};

struct Unkov003_020ec714Z {
    /* 000 */ s32 pad_00[944];
    /* ec0 */ s32 mUnk_ec0;
    /* ec4 */ s32 pad_ec4[3];
    /* ed0 */ struct Unkov003_020ea4ecX *mUnk_ed0;
    /* ed4 */ u8 pad_ed4[0x2];
    /* ed6 */ s8 mUnk_ed6;
    /* ed7 */ u8 pad_ed7[0x2];
    /* ed9 */ u8 mUnk_ed9;
};

struct Unkov003_020ec748X {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 pad_08[2];
    /* 010 */ u16 mUnk_10;
    /* 012 */ u8 pad_12[0xeae];
    /* ec0 */ struct Unkov003_020ec748Z **mUnk_ec0;
    /* ec4 */ struct Unkov003_020ec748Y **mUnk_ec4;
    /* ec8 */ s32 pad_ec8[2];
    /* ed0 */ struct Unkov003_020ead48Y *mUnk_ed0;
};

struct Unkov003_020ec748Y {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020ec748Z {
    /* 00 */ s32 pad_00[9];
    /* 24 */ s32 (*mUnk_24)(...);
};

struct Unkov003_020ec8a8Z {
    /* 000 */ s32 pad_00[948];
    /* ed0 */ struct Unkov003_020eaf6cY *mUnk_ed0;
    /* ed4 */ u8 pad_ed4[0x2];
    /* ed6 */ s8 mUnk_ed6;
    /* ed7 */ u8 pad_ed7[0x2];
    /* ed9 */ u8 mUnk_ed9;
};

struct Unkov003_020ec94c {
    /* 000 */ u8 pad_00[0xed0];
    /* ed0 */ struct Unkov003_020ec94cB *mUnk_ed0;
    /* ed4 */ u8 pad_ed4[0x5];
    /* ed9 */ u8 mUnk_ed9;
};

struct Unkov003_020ec94cB {
    /* 00 */ u8 pad_00[0x26];
    /* 26 */ u8 mUnk_26;
};

void func_ov003_020ebd18(struct Unkov003_020ebd18U *a0, s32 a1);
void func_ov003_020ebe90(struct Unkov003_020ead48_4 *a0, s32 a1);
void func_ov003_020ec010(struct Unkov003_020ead48_4 *a0, s32 a1, s32 a2);
void func_ov003_020ec0c0(struct Unkov003_020ec748X *a0);
void func_ov003_020ec0f0(struct Unkov003_020ead48 *a0, s32 a1);
void func_ov003_020ec190(struct Unkov003_020ec190 *a0);
s32 func_ov003_020ec24c(struct Unkov003_020ec24cW *a0, s32 a1, s32 a2);
s32 func_ov003_020ec3b4(struct Unkov003_020ec3b4W *a0, s32 a1, s32 a2, s32 a3);
s32 func_ov003_020ec528(struct Unkov003_020ec528W *a0, s32 a1, s32 a2, s32 a3);
s32 func_ov003_020ec630(struct Unkov003_020ec630X *a0, s32 a1);
void func_ov003_020ec748(struct Unkov003_020ead48_4 *a0, struct Unkov003_020ead48_4 *a1, s32 a2);
void func_ov003_020ec6e0(struct Unkov003_020ead48 *a0);
void func_ov003_020ec714(struct Unkov003_020ec714Z *a0);
s32 func_ov003_020ec7c4(struct Unkov003_020ec748X *a0);
s32 func_ov003_020ec814(struct Unkov003_020ead48 *a0);
void func_ov003_020ec8a8(struct Unkov003_020ec8a8Z *a0);
s32 func_ov003_020ec94c(struct Unkov003_020ec94c *a0);
void func_ov003_020ec8dc(struct Unkov003_020ec8dc *a0, struct Unk020031ac *a1);

struct Unkov003_020ec24cV {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 pad_08[1];
};

extern struct Unkov003_020ec24cV data_ov003_0211e14c[7];
