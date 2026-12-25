#pragma once

#include "types.h"

struct Unk020477a8 {
    /* 00 */ u8 pad_00[0x8];
    /* 08 */ u8 mUnk_08[1];
};

class CMultiPlayQuestResultScene;
void func_02046f1c(s32 a0, CMultiPlayQuestResultScene *a1);
s32 func_02047264(s32 a0, s32 a1);
void func_020472ec(class CCommuScene *a0);
void func_020477a8(struct Unk020477a8 *a0, s32 a1);
#include "main/code_020422a4.h"

struct Unk020474cc;
struct Unk020477e0;
struct Unk0204785c;
struct Unk020b95c4;

struct Unk020477e0 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ u8 mUnk_08[1];
    /* 09 */ u8 pad_09[0x2b];
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mUnk_3c;
};

struct Unk0204785c {
    /* 00 */ u8 pad_00[0x3c];
    /* 3c */ s32 mUnk_3c;
};

struct Unk020b95c4 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 pad_03[0x35];
};

extern struct Unk020b95c4 data_020b95c4[];

void func_020474c0(const char *a0, ...);
void func_020474cc(struct Unk020474cc *a0);
void func_020474e0(s32 a0);
s32 func_020474e4(s32 a0, s32 a1, s32 a2, s32 a3);
s32 func_0204751c(struct Unk020477e0 *a0);
void func_02047798(s32 a0);
s32 func_020477e0(struct Unk020477e0 *a0, s32 a1);
s32 func_0204785c(struct Unk0204785c *a0);
