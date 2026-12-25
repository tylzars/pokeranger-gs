#pragma once

#include "types.h"
#include "main/code_0200ab40.h"
#include "main/code_02008470.h"

class UnkStruct_0201c520;

struct Unk0201e4f0_2;
struct Unk0201eb90W;
struct Unk0201e56c_2;
struct Unk0200b2c0;
struct Unk0201e4f0;
struct Unk0201eb90;

struct Unk0201e4f0 {
    /* 000 */ s32 mUnk_00;
    /* 004 */ s32 mUnk_04;
    /* 008 */ s32 mUnk_08;
    /* 00c */ s32 mUnk_0c;
    /* 010 */ struct Unk0201eb90 mUnk_10;
    /* 088 */ struct Unk0201eb90 mUnk_88;
    /* 100 */ struct Unk0201eb90 mUnk_100;
    /* 178 */ u8 pad_178[0x78];
    /* 1f0 */ struct Unk0200b2c0 mUnk_1f0;
    /* 278 */ struct Unk0200b2c0 mUnk_278;
    /* 300 */ struct Unk0200b2c0 mUnk_300;
    /* 388 */ struct Unk0200b2c0 mUnk_388;
    /* 410 */ struct Unk0200b2c0 mUnk_410;
    /* 498 */ struct Unk0200b2c0 mUnk_498;
    /* 520 */ struct Unk0200b2c0 mUnk_520;
    /* 5a8 */ struct Unk0200b2c0 mUnk_5a8;
    /* 630 */ struct Unk0200b2c0 mUnk_630;
    /* 6b8 */ struct Unk0200b2c0 mUnk_6b8;
    /* 740 */ struct Unk0200b2c0 mUnk_740;
    /* 7c8 */ struct Unk0200b2c0 mUnk_7c8;
    /* 850 */ u8 pad_850[0x220];
    /* a70 */ s32 mUnk_a70;
    /* a74 */ s32 mUnk_a74;
    /* a78 */ s32 mUnk_a78;
    /* a7c */ s32 mUnk_a7c;
    /* a80 */ s32 mUnk_a80;
    /* a84 */ s32 mUnk_a84;
    /* a88 */ s32 mUnk_a88;
    /* a8c */ s32 mUnk_a8c;
    /* a90 */ s32 mUnk_a90;
    /* a94 */ s32 mUnk_a94;
    /* a98 */ s32 mUnk_a98;
    /* a9c */ s32 mUnk_a9c;
    /* aa0 */ s32 mUnk_aa0;
    /* aa4 */ s32 mUnk_aa4;
    /* aa8 */ s32 mUnk_aa8;
    /* aac */ s32 mUnk_aac;
    /* ab0 */ s32 mUnk_ab0;
    /* ab4 */ s32 mUnk_ab4;
    /* ab8 */ s32 mUnk_ab8;
    /* abc */ s32 mUnk_abc;
    /* ac0 */ s32 mUnk_ac0;
    /* ac4 */ s32 mUnk_ac4;
    /* ac8 */ s32 mUnk_ac8;
    /* acc */ s32 mUnk_acc;
    /* ad0 */ u8 pad_ad0[0x20];
    /* af0 */ s32 mUnk_af0;
};

void func_0201e2f0(UnkStruct_0201c520 *a0);
struct UnkStruct_0201e44c {
    UnkStruct_0201e44c();
    ~UnkStruct_0201e44c();

    /* 000 */ s32 mUnk_00[4];
    /* 010 */ struct UnkStruct_0200ab40 mUnk_10[4];
    /* 1f0 */ struct CG2DCell mUnk_1f0[16];
    /* a70 */ u8 pad_a70[0x84];
};

s32 func_0201e44c(struct Unk0201e4f0 *a0);
s32 func_0201e4ac(struct Unk0201e4f0 *a0);
void func_0201e4ec(s32 a0);
void func_0201e4f0(struct Unk0201e4f0 *a0);
void func_0201e56c(struct Unk0201e56c_2 *a0);
void func_0201e5cc(struct Unk0201e4f0 *a0, s32 a1);
void func_0201e620(struct Unk0201e4f0 *a0);
void func_0201e65c(struct Unk0201e4f0 *a0);
void func_0201e788(struct Unk0201e4f0 *a0);
s32 func_0201e964(struct Unk0201e4f0 *a0);
void func_0201e9a8(struct Unk0201e4f0 *a0);
void func_0201ea34(struct Unk0201e4f0 *a0);
void func_0201eb90(struct Unk0201eb90W *a0);
void func_0201ee9c(void);
void func_0201eea0(struct Unk0201e4f0_2 *a0);
