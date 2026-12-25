#pragma once

#include "types.h"

struct Unk02067818B_2;
struct Unk02067818_2;
struct Unk01ff8050B;
struct Unk02067730;
struct Unk02067818;
struct Unk02067818B;
struct Unk020678a4;

struct Unk02067818 {
    /* 00 */ struct Unk02067818B *mUnk_00;
    /* 04 */ u8 pad_04[0x4];
    /* 08 */ s32 mUnk_08;
    /* 0c */ struct Unk020678a4 *mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 mUnk_14;
};

struct Unk02067818B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ u8 pad_08[0x8];
};

struct Unk020678a4 {
    /* 0 */ struct Unk02067818 *mUnk_00;
    /* 4 */ u8 *mUnk_04;
};

struct IUnk02067768;

struct Unk020677d8C_2 {
    /* 00 */ u8 pad_00[0x1];
};

struct Unk020677d8 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ struct IUnk02067768 *mUnk_04;
    /* 08 */ struct Unk020677d8C_2 mUnk_08;
};

extern u8 data_020a97f4[];
extern u8 data_020a97fc[];
extern struct Unk02067818 *data_020c21cc;

s32 func_020674b8(s32 *a0, s32 a1, s32 a2, s32 a3);
s32 func_020674d0(s32 *a0, s32 a1, s32 a2, s32 a3);
void func_020675bc(s32 *a0);
void func_020675cc(s32 *a0);
void func_020675dc(s32 *a0);
s32 func_020675ec(s32 *a0);
s32 func_02067608(s32 *a0);
void func_02067634(s32 *a0);
s32 func_0206764c(void);
s32 func_02067654(void);
s32 func_0206765c(void);
s32 func_02067664(void);
s32 func_0206766c(void);
void func_02067674(s32 *a0);
void func_02067684(struct Unk02067730 *a0);
s32 func_02067698(void);
s32 func_020676a0(void);
s32 func_020676a8(void);
s32 func_020676b0(s32 *a0);
s32 func_020676c4(s32 *a0);
s32 func_020676d4(s32 *a0);
s32 func_020676e0(s32 *a0);
s32 func_020676ec(s32 *a0);
void func_02067708(struct Unk02067730 *a0);
void func_0206771c(struct Unk02067730 *a0);
s32 func_02067730(struct Unk02067730 *a0);
void func_02067748(s32 *a0);
void func_02067768(struct IUnk02067768 **a0);
void func_020677a8(struct IUnk02067768 **a0);
void func_020677c0(struct IUnk02067768 **a0);
void func_02067800(struct IUnk02067768 **a0);
struct Unk02067818B_2 *func_02067818(struct Unk02067818_2 *a0, s32 a1);
struct Unk020678a4 *func_020678a4(struct Unk02067818 *a0, s32 a1);
s32 func_02067948(struct Unk02067818 *a0, s32 a1);
s32 func_0206797c(s32 a0, s32 (*a1)(), s32 a2);
s32 func_02067bb8(s32 (*a0)(), s32 a1);
void func_02067d70(void);
void func_02067780(struct IUnk02067768 **a0, s32 a1);
void func_020677d8(struct Unk020677d8 *a0, s32 a1);
s32 func_020674e8(s32 *a0);
s32 func_02067520(s32 *a0);
s32 func_0206756c(s32 *a0);
void func_02067c98(s32 a0, s32 a1);
