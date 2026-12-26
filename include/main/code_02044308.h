#pragma once

#include "types.h"
#include "main/code_020422a4.h"
#include "code_02085554.h"

class UnkStruct_020422a4;
struct Unk01ff8050B;
class UnkStruct_020422a4;
struct Unkov002_02114490Z;

struct Unk02044c24Z {
    /* 00 */ s32 pad_00[8];
    /* 20 */ s32 mUnk_20;
};

class CCommuMenu {
public:
    CCommuMenu();
    virtual ~CCommuMenu();
    virtual s32 func_v2();

    /* 004 */ s32 mUnk_04;
    /* 008 */ struct Unk02044c24Z mUnk_08[20];
    /* 2d8 */ s32 mUnk_2d8;
    /* 2dc */ s32 mUnk_2dc;
    /* 2e0 */ s32 mUnk_2e0;
    /* 2e4 */ u8 pad_2e4[0x25c];
    /* 540 */ s32 mUnk_540;
    /* 544 */ s32 mUnk_544;
};

extern s32 data_020b99f0;

s32 func_020445a8(void *a0, s32 a1);
s32 func_020445c4(void *a0, s32 a1);
s32 func_020445e0(void *a0, s32 a1);
u8 *func_0204467c(void *a0, s32 a1);
u8 *func_0204463c(s32 a0, s8 *a1);
s32 func_02044694(UnkStruct_020422a4 *a0);
s32 func_02044758(void *a0, s32 a1);
s32 func_02044e28(UnkStruct_020422a4 *a0);
void func_02044ec8(s32 a0, s32 a1);
void func_02044efc(void);
