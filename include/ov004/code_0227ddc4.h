#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

struct Unkov004_02296dfc;
struct Unkov004_02297a30;

struct Unkov004_02297a30 {
    /* 00 */ TaskEntry *mUnk_00;
    /* 04 */ u8 mUnk_04[4];
    /* 08 */ u8 *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ struct Unkov004_02296dfc *mUnk_14;
    /* 18 */ OamEntry *mUnk_18;
    /* 1c */ OamEntry *mUnk_1c[4];
    /* 2c */ OamEntry *mUnk_2c;
    /* 30 */ OamEntry *mUnk_30;
    /* 34 */ OamEntry *mUnk_34;
    /* 38 */ TaskEntry *mUnk_38;
    /* 3c */ TaskEntry *mUnk_3c;
    /* 40 */ u8 mUnk_40;
    /* 41 */ u8 mUnk_41;
    /* 42 */ u8 mUnk_42;
    /* 43 */ u8 mUnk_43;
    /* 44 */ u8 mUnk_44;
    /* 45 */ u8 mUnk_45;
    /* 46 */ u8 mUnk_46;
    /* 47 */ u8 mUnk_47;
};

extern void *gHlScr;
extern OamRange **gSelectionObjects;
extern const u8 data_ov004_022af4f0[][2];
extern char data_ov004_022b1b5c[];
extern const char *gHlNscNames[];
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

void func_ov004_0227ddc4(void);
void func_ov004_0227dddc(s32 a0, s32 a1, s32 a2, s32 a3);
void func_ov004_0227de98(s32 a0, s32 a1, s32 a2, s32 a3);
void func_ov004_0227df88(void);
void func_ov004_0227dfc8(void);
#ifndef __cplusplus
void _Z19func_ov004_0227ddc4v(void);
void _Z19func_ov004_0227dddciiii(s32 a0, s32 a1, s32 a2, s32 a3);
void _Z19func_ov004_0227de98iiii(s32 a0, s32 a1, s32 a2, s32 a3);
void _Z19func_ov004_0227df88v(void);
void _Z19func_ov004_0227dfc8v(void);
#endif
