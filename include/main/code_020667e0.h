#pragma once

#include "types.h"
#include "main/code_020646d4.h"

struct Unk02021700B;
struct Unk02066778;
struct Unk0206741c;
struct Unk0206741cB;
struct Unk02067730;
struct Unk020677d8C;

struct Unk0206741c {
    /* 0 */ char *mUnk_00;
    /* 4 */ struct Unk0206741cB mUnk_04;
};

struct Unk020677d8C {
    /* 0 */ u8 pad_00[0x1];
};

struct Unk02067730 {
    /* 0 */ char *mUnk_00;
    /* 4 */ char *mUnk_04;
    /* 8 */ struct Unk020677d8C mUnk_08;
};

extern u8 data_020a97f0[];

s32 func_020667e0(void *a0, struct Unk02021700B *a1, void *a2);
s32 func_02066db4(struct Unk02066778 *a0, s32 a1, s32 a2, s32 a3);
s32 func_02066e08(u8 *a0, struct Unk02021700B *a1, void *a2, s32 a3);
s32 func_020673e0(void);
s32 func_020673e8(s32 *a0, s32 a1, s32 a2, s32 a3);
s32 func_02067404(struct Unk02067730 *a0);
s32 func_0206741c(struct Unk0206741c *a0);
s32 func_02067434(struct Unk02067730 *a0);
void func_02067454(struct Unk02067730 *a0);
s32 func_02067468(s32 *a0);
s32 func_0206748c(s32 *a0);
