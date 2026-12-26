#pragma once

#include "types.h"
#include "ov003/code_020e2908.h"

struct Unkov003_020df8bc;
struct Unkov003_020de158_4;
class CSkyCapturePlayer;
struct Unkov003_020d4088Y;
struct Unkov003_020dd790;
struct Unkov003_020df790Z;
struct Unkov003_020df7d4Y;
struct Unkov003_020ed9f4;
struct Unkov003_020ed9f4B;

struct Unkov003_020df790Z {
    /* 0000 */ u8 pad_00[0x159];
    /* 0159 */ u8 mUnk_159;
    /* 015a */ u8 pad_15a[0x436e];
    /* 44c8 */ struct Unkov003_020d4088Y *mUnk_44c8;
};

struct Unkov003_020ed9f4B {
    /* 000 */ u8 pad_00[0x29c];
    /* 29c */ s32 mUnk_29c;
    /* 2a0 */ u8 pad_2a0[0x580];
};

struct Unkov003_020ed9f4 {
    /* 0000 */ u8 pad_00[0x4];
    /* 0004 */ u8 mUnk_04;
    /* 0005 */ u8 pad_05[0x18b];
    /* 0190 */ struct Unkov003_020ed9f4B mUnk_190[7];
    /* 3a70 */ u8 mUnk_3a70;
};

s32 func_ov003_020deddc(struct Unkov003_020de158_4 *a0, s32 a1);
void func_ov003_020df11c(struct Unkov003_020de158_4 *a0, s32 a1);
void func_ov003_020df9b0(struct Unkov003_020de158_4 *a0, s32 a1, s32 a2);
void func_ov003_020df1a8(struct Unkov003_020dd790 *a0);
void func_ov003_020df718(struct Unkov003_020dd790 *a0);
void func_ov003_020df790(struct Unkov003_020df790Z *a0);
void func_ov003_020df7d4(struct Unkov003_020df7d4Y *a0, s32 a1, s32 a2, s32 a3);
void func_ov003_020df8bc(struct Unkov003_020df8bc *a0, s32 a1);
void func_ov003_020df904(Unkov003_020dd790 *a0, s32 a1);

struct Unkov003_020df1a8I;

struct Unkov003_020df1a8B {
    /* 00 */ struct Unkov003_020df1a8I *mUnk_00;
    /* 04 */ u8 pad_04[0x1d4];
};

struct Unkov003_020e2ec4B;
struct Unk020b617c;

struct Unkov003_020df8bc {
    /* 0000 */ struct Unkov003_020e2ec4B *mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ u8 mUnk_08;
    /* 0009 */ u8 pad_09[0xe];
    /* 0017 */ u8 mUnk_17;
    /* 0018 */ u8 pad_18[0x80];
    /* 0098 */ struct Unkov003_020e2ec4C mUnk_98[9];
    /* 00e0 */ u8 pad_e0[0x7];
    /* 00e7 */ u8 mUnk_e7;
    /* 00e8 */ u8 pad_e8[0x4];
    /* 00ec */ s32 mUnk_ec;
    /* 00f0 */ s32 mUnk_f0;
    /* 00f4 */ s32 mUnk_f4;
    /* 00f8 */ s32 mUnk_f8;
    /* 00fc */ s32 mUnk_fc;
    /* 0100 */ s32 mUnk_100;
    /* 0104 */ s32 mUnk_104;
    /* 0108 */ u16 mUnk_108;
    /* 010a */ u16 mUnk_10a;
    /* 010c */ u8 mUnk_10c;
    /* 010d */ u8 pad_10d[0x1];
    /* 010e */ u16 mUnk_10e;
    /* 0110 */ s32 mUnk_110;
    /* 0114 */ s32 mUnk_114;
    /* 0118 */ u16 mUnk_118;
    /* 011a */ u16 mUnk_11a;
    /* 011c */ s32 mUnk_11c;
    /* 0120 */ s32 mUnk_120;
    /* 0124 */ s32 mUnk_124;
    /* 0128 */ s32 mUnk_128;
    /* 012c */ s32 mUnk_12c;
    /* 0130 */ u8 mUnk_130;
    /* 0131 */ u8 pad_131[0x438b];
    /* 44bc */ struct Unk020b617c *mUnk_44bc;
};
