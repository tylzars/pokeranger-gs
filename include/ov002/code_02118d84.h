#pragma once

#include "types.h"

struct Unk02010980;
struct Unk02026704Y;
struct Unkov002_02118d84Z;
struct Unkov002_021193b8Z;
struct Unkov002_02119520Z;
struct Unkov002_02119644;
struct Unkov002_0211973cZ;

struct Unkov002_02119120B {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ s32 (*mUnk_14)(...);
    /* 18 */ s32 (*mUnk_18)(...);
    /* 1c */ s32 (*mUnk_1c)(...);
    /* 20 */ u8 pad_20[0x4];
    /* 24 */ s32 (*mUnk_24)(...);
    /* 28 */ u8 pad_28[0x4];
    /* 2c */ s32 (*mUnk_2c)(...);
    /* 30 */ s32 (*mUnk_30)(...);
    /* 34 */ s32 (*mUnk_34)(...);
    /* 38 */ u8 pad_38[0x20];
    /* 58 */ s32 (*mUnk_58)(...);
    /* 5c */ u8 pad_5c[0x24];
    /* 80 */ s32 (*mUnk_80)(...);
    /* 84 */ u8 pad_84[0x3c];
    /* c0 */ s32 (*mUnk_c0)(...);
};

struct Unk02010980 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_02118d84Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unk02026704Y *mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s32 mUnk_0c;
};

struct Unkov002_021193b8Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_02119520Z {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

struct Unkov002_0211973cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
};

s32 func_ov002_02118d84(struct Unkov002_02118d84Z *a0);
void func_ov002_02118de8(void);
s32 func_ov002_02118dfc(void);
s32 func_ov002_02118e14(s32 *a0);
s32 func_ov002_02118e48(struct Unkov002_02119644 *a0);
s32 func_ov002_02118e64(void);
s32 func_ov002_02118e7c(void);
s32 func_ov002_02118e94(s32 *a0);
s32 func_ov002_02118eb0(void);
s32 func_ov002_02118ec8(s32 *a0);
s32 func_ov002_02118ee4(void);
s32 func_ov002_02118efc(void);
void func_ov002_02118f04(void);
void func_ov002_02118f18(void);
s32 func_ov002_02118f2c(void);
s32 func_ov002_02118f44(void);
void func_ov002_02118f5c(s32 *a0);
s32 func_ov002_02118f74(struct Unkov002_02119644 *a0);
void func_ov002_02118f94(s32 *a0);
s32 func_ov002_02118fac(struct Unkov002_02119644 *a0);
void func_ov002_02118fcc(struct Unkov002_02119644 *a0);
s32 func_ov002_02118fe4(struct Unkov002_02119644 *a0);
void func_ov002_02119004(s32 *a0);
s32 func_ov002_0211901c(struct Unkov002_02119644 *a0);
s32 func_ov002_021190b8(struct Unkov002_02119644 *a0);
void func_ov002_021190d4(s32 *a0);
s32 func_ov002_021190ec(struct Unkov002_02119644 *a0);
void func_ov002_02119108(s32 *a0);
s32 func_ov002_0211922c(struct Unkov002_02119644 *a0);
s32 func_ov002_02119284(s32 *a0);
s32 func_ov002_02119314(struct Unkov002_02119644 *a0);
s32 func_ov002_02119350(s32 *a0);
s32 func_ov002_02119384(s32 *a0);
s32 func_ov002_021193b8(struct Unkov002_021193b8Z *a0);
s32 func_ov002_021193ec(s32 *a0);
s32 func_ov002_02119478(s32 *a0);
s32 func_ov002_021194a4(s32 *a0);
s32 func_ov002_021194d0(struct Unkov002_02119644 *a0);
s32 func_ov002_02119520(struct Unkov002_02119520Z *a0);
s32 func_ov002_02119568(s32 *a0);
s32 func_ov002_02119604(struct Unkov002_02119644 *a0);
s32 func_ov002_02119644(struct Unkov002_02119644 *a0);
s32 func_ov002_02119688(s32 *a0);
s32 func_ov002_021196b8(s32 *a0);
s32 func_ov002_021196e4(s32 *a0);
s32 func_ov002_02119710(s32 *a0);
s32 func_ov002_0211973c(struct Unkov002_0211973cZ *a0);
s32 func_ov002_0211976c(s32 *a0);
s32 func_ov002_021198d4(s32 *a0);
s32 func_ov002_021199bc(struct Unkov002_02119644 *a0);
s32 func_ov002_021199e0(struct Unkov002_02119644 *a0);

struct Unkov002_02119068_2;
struct Unkov002_02119120;
struct Unkov002_02119178;
struct Unkov002_021191d4;
struct Unkov002_02119594;
struct Unkov002_02119794;
struct Unkov002_02119814;
struct Unkov002_021198f8;

/* script system calls */
s32 func_ov002_02119040(s32 *a0);
s32 func_ov002_02119068(struct Unkov002_02119068_2 *a0);
s32 func_ov002_02119094(s32 *a0);
s32 func_ov002_02119120(struct Unkov002_02119120 *a0);
s32 func_ov002_02119178(struct Unkov002_02119178 *a0);
s32 func_ov002_021191d4(struct Unkov002_021191d4 *a0);
s32 func_ov002_021192b8(s32 *a0);
s32 func_ov002_02119594(struct Unkov002_02119594 *a0);
s32 func_ov002_02119794(struct Unkov002_02119794 *a0);
s32 func_ov002_02119814(struct Unkov002_02119814 *a0);
s32 func_ov002_02119898(s32 *a0);
s32 func_ov002_021198f8(struct Unkov002_021198f8 *a0);
s32 func_ov002_0211993c(s32 *a0);
s32 func_ov002_0211997c(s32 *a0);
