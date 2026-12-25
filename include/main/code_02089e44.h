#pragma once

#include "main/code_02000aac_2.h"
#include "types.h"
#include "code_02087454.h"

struct Unk0208a800B;
struct Unk020cf500;
struct Unk02000aacB;

struct Unk020cf500 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ void *mUnk_04;
    /* 08 */ struct Unk02000aacB *mUnk_08;
    /* 0c */ struct MB_CommPWork *mUnk_0c;
    /* 10 */ u8 pad_10[0x10];
    /* 20 */ struct Unk0208a800B *mUnk_20;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mUnk_26;
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 mUnk_29;
    /* 2a */ u8 mUnk_2a;
    /* 2b */ u8 mUnk_2b;
    /* 2c */ u8 mUnk_2c;
    /* 2d */ u8 mUnk_2d;
};

extern struct Unk020cf500 data_020cf500;

void func_02089ea4(void);
void func_02089ef4(void *a0);
#ifdef __cplusplus
extern "C" {
#endif
s32 func_02089e44(void);
#ifdef __cplusplus
}
#endif
