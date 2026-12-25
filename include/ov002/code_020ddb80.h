#pragma once

#include "types.h"

struct Unkov002_020dc53c_2;
struct Unkov002_020de4b8Y;
struct Unkov002_020de3e8_2;
struct Unkov002_020de3a8;
struct Unkov002_020de2b0;
struct Unkov002_020ddf3c_m;
struct Unkov002_020ddbd0U_2;
struct Unkov002_020ddb80;
struct Unk01ff8050B;
class UnkStruct_ov002_020df740;
struct Unkov002_020ddf3c;
struct Unkov002_020de38cY;
struct Unkov002_020de38cZ;
struct Unkov002_020de3d4B;
struct Unkov002_020de514;
struct Unkov002_020de514B;

struct Unkov002_020ddf3cB {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 mUnk_0d;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 pad_14[0x8];
};

struct Unkov002_020de38cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x22];
};

struct Unkov002_020de38cY {
    /* 000 */ s32 pad_00[232];
    /* 3a0 */ struct Unkov002_020de38cZ mUnk_3a0[1];
};

struct Unkov002_020de3d4B {
    /* 000 */ struct Unk01ff8050B *mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u8 pad_0c[0x7d0];
    /* 7dc */ s32 mUnk_7dc;
    /* 7e0 */ u8 pad_7e0[0x70];
    /* 850 */ s32 mUnk_850;
    /* 854 */ u8 pad_854[0x8];
    /* 85c */ s32 mUnk_85c;
    /* 860 */ u8 pad_860[0x10];
    /* 870 */ s32 mUnk_870;
    /* 874 */ u8 mUnk_874;
};

struct Unkov002_020de514 {
    /* 000 */ u8 pad_00[0x838];
    /* 838 */ struct Unkov002_020de514B *mUnk_838;
};

struct Unkov002_020de514B {
    /* 00 */ u8 pad_00[0x2e];
    /* 2e */ u16 mUnk_2e;
};

void func_ov002_020ddb80(struct Unkov002_020ddb80 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_ov002_020ddbd0(struct Unkov002_020ddbd0U_2 *a0, s32 a1, s32 a2);
extern const u16 data_ov002_0211fa38[];
extern const u16 data_ov002_0211fa40[];

void func_ov002_020ddd6c(UnkStruct_ov002_020df740 *a0, s32 a1, s32 a2);
void func_ov002_020ddf20(UnkStruct_ov002_020df740 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
s32 func_ov002_020ddf3c(struct Unkov002_020ddf3c *a0, s32 a1);
s32 func_ov002_020ddfac(struct Unkov002_020ddf3c_m *a0);
void func_ov002_020de2b0(struct Unkov002_020de2b0 *a0, s32 a1, s32 a2);
void func_ov002_020de374(UnkStruct_ov002_020df740 *a0, s32 a1, s32 a2);
void func_ov002_020de38c(struct Unkov002_020de38cY *a0, s32 a1, s32 a2);
s32 func_ov002_020de3a8(struct Unkov002_020de3a8 *a0);
s32 func_ov002_020de3d4(UnkStruct_ov002_020df740 *a0);
void func_ov002_020de3e8(struct Unkov002_020de3e8_2 *a0);
s32 func_ov002_020de4a0(u16 *a0, u16 *a1);
s32 func_ov002_020de4b8(struct Unkov002_020de4b8Y *a0);
s32 func_ov002_020de514(void *a0, struct Unkov002_020de514 *a1);
void func_ov002_020de6a4(struct Unkov002_020dc53c_2 *a0);
