#pragma once

#include "types.h"
#include "main/code_020652dc.h"

struct Unkov023_020d0ca8;
struct Unkov023_020d09d8V;
struct Unkov023_020d053c;
struct Unkov023_020d0420;
struct Unkov023_020d0434;
struct Unk01ff8050B;
class UnkStruct_ov023_020d00c0;
struct Unkov023_020d0b34U;

struct Unkov023_020d0b34U {
    /* 0000 */ s32 pad_00[6];
    /* 0018 */ struct Unk01ff8050B *mUnk_18;
    /* 001c */ s32 pad_1c[596];
    /* 096c */ u8 mUnk_96c[0x28];
    /* 0994 */ u8 mUnk_994[0xca0];
    /* 1634 */ u8 mUnk_1634[0x4];
    /* 1638 */ struct Unk01ff8050B *mUnk_1638;
    /* 163c */ s32 pad_163c[134];
    /* 1854 */ s32 mUnk_1854;
    /* 1858 */ s32 pad_1858[3];
    /* 1864 */ struct Unk01ff8050B **mUnk_1864;
    /* 1868 */ struct Unk01ff8050B **mUnk_1868;
    /* 186c */ struct Unk01ff8050B **mUnk_186c;
    /* 1870 */ s32 (***mUnk_1870)(...);
    /* 1874 */ s32 mUnk_1874;
    /* 1878 */ s32 pad_1878[153];
    /* 1adc */ s32 mUnk_1adc;
};

extern u8 data_ov023_020d8bac[];
extern u8 data_ov023_020d8bfc[];

s32 func_ov023_020d0434(struct Unkov023_020d0420 *a0, struct Unkov023_020d0434 *a1, s32 a2);
void func_ov023_020d053c(struct Unkov023_020d053c *a0);
void func_ov023_020d09d8(struct Unkov023_020d09d8V *a0);
void func_ov023_020d0ca8(struct Unkov023_020d0ca8 *a0);
void func_ov023_020d0d94(void);
extern Unk020c20cc data_ov023_020d8c80[97];
