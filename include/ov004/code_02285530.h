#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

struct Unkov004_022f1a0c;

struct Unkov004_022f1a0c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ TaskEntry *mUnk_04;
};

extern char data_ov004_022b20e8[];
extern char data_ov004_022b2100[];
extern char data_ov004_022b2118[];
extern struct Unkov004_022f1a0c gValueRecordsShowNext;

s32 func_ov004_02285530(void);
void func_ov004_02285550(void);
s32 func_ov004_022855b0(void);
void func_ov004_02285658(void);
void func_ov004_022856ac(void);
void func_ov004_022856e8(void);
void func_ov004_02285730(void);
void func_ov004_02285804(void);
void func_ov004_0228583c(void);
void func_ov004_02285840(void);
extern "C" void StartValueRecordsClose(void);
void func_ov004_022858c8(void);
