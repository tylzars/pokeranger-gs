#pragma once

#include "types.h"

struct Unk020c85ac;

#ifdef __cplusplus
extern "C" {
#endif

struct Unk020c85ac {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u8 pad_02[0x2];
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 (*mUnk_20)(...);
    /* 24 */ s32 *mUnk_24;
    /* 28 */ u16 *mUnk_28;
};

s32 OS_GetCpsrIrqBits(void);
extern s32 data_020c85c8;
extern struct Unk020c85ac gPowerCommand;
u32 OS_GetProcMode(void);

void func_0207f928(void);
void func_0207f968(void);
void func_0207f9b8(void);

#ifdef __cplusplus
}
#endif
