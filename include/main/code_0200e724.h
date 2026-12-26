#pragma once

#include "unk_plain_types.h"
#include "types.h"
#include "screen_data_unpack.h"

struct Unk02003040B;
struct Unk0200bb78;
struct Unk0200e724Z;
struct Unk0200eb58X;
struct Unk0200ed34;
struct Unk0200f448;
struct Unk02010668;

struct Unk0200f448 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ void *mUnk_04;
};

struct Unk0200ee10 {
    /* 00 */ u8 pad_00[0x9];
    /* 09 */ u8 mUnk_09;
    /* 0a */ u8 mUnk_0a;
    /* 0b */ u8 mUnk_0b;
    /* 0c */ u8 pad_0c[0x4];
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 *mUnk_14;
    /* 18 */ u8 pad_18[0x8];
    /* 20 */ s32 mUnk_20;
    /* 24 */ struct UnkS32x2 *mUnk_24;
};

struct Unk0200ee10C {
    /* 0 */ NNSG2dBinaryBlockHeader mUnk_00;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
    /* c */ s32 mUnk_0c;
};

struct Unk02010668 *func_0200e724(struct Unk0200e724Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                                  s32 a8, s32 a9);
s32 LoadNewData(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
void func_0200e920(struct Unk0200e724Z *a0, struct UnkS32x3 *a1);
void func_0200e978(struct Unk0200e724Z *a0);
void *func_0200e9cc(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9);
void func_0200ecd8(struct Unk0200e724Z *a0);
s32 func_0200eb58(struct Unk0200eb58X *a0);
s32 func_0200ed34(struct Unk0200ed34 *a0);
struct UnkS32x15 *func_0200ed48(struct UnkS32x15 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5);
struct Unk0200ed34 *func_0200eda4(struct Unk0200ed34 *a0);
void func_0200edb8(struct Unk0200ed34 *a0, s32 *a1, struct Unk0200bb78 **a2);
s32 func_0200ee10(struct Unk0200ed34 *a0, struct Unk02003040B **a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7,
                  s32 a8, s32 a9, s32 a10);
void func_0200f35c(struct Unk0200ed34 *a0);
struct Unk0200eb58X;
