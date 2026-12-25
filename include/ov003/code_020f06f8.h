#pragma once

#include "types.h"

struct Unkov003_020f0fa4Z_2;
struct Unk020108b8_2;
struct Unkov003_020f0fa4Z;
struct Unkov003_020f103cZ;
struct Unkov003_020f10d4Z;
struct Unkov003_020f125cY;
struct Unkov003_020f125cZ;
struct Unkov003_020f147c;
struct Unkov003_020f147cB;
struct Unkov003_020f752cZ;
struct Unkov003_020f7efc;
struct Unkov003_020f7efcZ;
struct Unkov003_020f8084;
struct Unkov003_020f8508;
struct Unkov003_020f8508C;
struct Unkov003_0211e134;

struct Unkov003_020f10d4Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
};

struct Unkov003_020f0fa4ZB {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
    /* 30 */ u8 pad_30[0x1e];
    /* 4e */ u8 mUnk_4e;
};

struct Unkov003_020f0fa4Z {
    /* 0000 */ s32 pad_00[61];
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 pad_f8[55];
    /* 01d4 */ s32 mUnk_1d4;
    /* 01d8 */ s32 mUnk_1d8;
    /* 01dc */ s32 mUnk_1dc;
    /* 01e0 */ u8 pad_1e0[0x6];
    /* 01e6 */ u16 mUnk_1e6;
    /* 01e8 */ s32 pad_1e8[18];
    /* 0230 */ s32 mUnk_230;
    /* 0234 */ s32 pad_234[5];
    /* 0248 */ struct Unkov003_020f752cZ *mUnk_248;
    /* 024c */ struct Unkov003_020f0fa4ZB *mUnk_24c;
    /* 0250 */ struct Unkov003_020f10d4Z mUnk_250[4];
    /* 0278 */ u8 pad_278[0x29c0];
    /* 2c38 */ struct Unkov003_020f8084 *mUnk_2c38;
    /* 2c3c */ u8 pad_2c3c[0xa63];
    /* 369f */ u8 mUnk_369f;
};

struct Unkov003_020f103cZ {
    /* 000 */ s32 pad_00[140];
    /* 230 */ s32 mUnk_230;
};

struct Unkov003_020f125cY {
    /* 000 */ s32 pad_00[122];
    /* 1e8 */ u16 mUnk_1e8;
    /* 1ea */ u8 pad_1ea[0x5e];
    /* 248 */ struct Unkov003_020f125cZ *mUnk_248;
    /* 24c */ s32 pad_24c[16];
    /* 28c */ u8 mUnk_28c[0x454];
    /* 6e0 */ s32 mUnk_6e0;
};

struct Unkov003_020f125cZ {
    /* 00 */ s32 pad_00[12];
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
};

struct Unkov003_020f147c {
    /* 000 */ u8 pad_00[0x160];
    /* 160 */ s32 mUnk_160;
    /* 164 */ s32 mUnk_164;
    /* 168 */ u8 pad_168[0x6c];
    /* 1d4 */ s32 mUnk_1d4;
    /* 1d8 */ s32 mUnk_1d8;
    /* 1dc */ s32 mUnk_1dc;
    /* 1e0 */ u8 pad_1e0[0x48];
    /* 228 */ s32 mUnk_228;
    /* 22c */ u8 pad_22c[0x1c];
    /* 248 */ struct Unkov003_020f147cB *mUnk_248;
};

struct Unkov003_020f147cB {
    /* 00 */ u8 pad_00[0x44];
    /* 44 */ u8 mUnk_44;
};

struct Unkov003_020f752cZ {
    /* 00 */ s32 pad_00[3];
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ u16 mUnk_10[4];
    /* 18 */ u16 mUnk_18[4];
    /* 20 */ u16 mUnk_20[4];
    /* 28 */ u16 mUnk_28[4];
    /* 30 */ u16 mUnk_30;
    /* 32 */ u16 mUnk_32;
    /* 34 */ s32 pad_34[3];
    /* 40 */ u8 mUnk_40[4];
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 pad_45[0x5];
    /* 4a */ u8 mUnk_4a;
};

struct Unkov003_020f7efcZ {
    /* 00 */ u8 pad_00[0x17];
    /* 17 */ u8 mUnk_17;
};

struct Unkov003_020f8508C {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
};

struct Unkov003_020f8508 {
    /* 0000 */ u8 pad_00[0x1e6];
    /* 01e6 */ u16 mUnk_1e6;
    /* 01e8 */ u8 pad_1e8[0x68];
    /* 0250 */ struct Unkov003_020f8508C mUnk_250;
    /* 025a */ u8 pad_25a[0x29de];
    /* 2c38 */ struct Unkov003_020f7efc *mUnk_2c38;
};

struct Unkov003_0211e14c {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
};

struct Unkov003_0211e1b8 {
    /* 00 */ u8 pad_00[0x18];
};

struct Unkov003_0211e134 {
    void func_ov003_020d1be4(s32 a1);
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ u8 pad_0c[0x8];
    /* 14 */ s32 mUnk_14;
    /* 18 */ struct Unkov003_0211e14c mUnk_18[7];
    /* 6c */ u8 mUnk_6c[0x18];
    /* 84 */ struct Unkov003_0211e1b8 mUnk_84[4];
    /* e4 */ s32 mUnk_e4;
    /* e8 */ s32 mUnk_e8;
};

extern struct Unkov003_0211e134 data_ov003_0211e134;

void func_ov003_020f0a7c(struct Unk020108b8_2 *a0, s32 a1);
void func_ov003_020f0fa4(struct Unkov003_020f0fa4Z_2 *a0, s32 a1);
void func_ov003_020f103c(struct Unkov003_020f103cZ *a0, s32 a1);
void func_ov003_020f10d4(struct Unkov003_020f0fa4Z *a0, struct Unkov003_020f752cZ *a1);
void func_ov003_020f125c(struct Unkov003_020f125cY *a0);
void func_ov003_020f12bc(void *a0, s32 a1);
