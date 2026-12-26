#pragma once

#include "ov004/ap_scan.h"
#include "ov004/edit_keyboard_create.h"
#include "types.h"

struct Unkov004_02296dfc;
struct Unkov004_02297a70;

typedef struct Unkov004_02297a70 {
    /* 00 */ ApScanEntry *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ struct Unkov004_02296dfc *mUnk_0c;
    /* 10 */ OamEntry *mUnk_10[5];
    /* 24 */ OamEntry *mUnk_24[5];
    /* 38 */ TaskEntry *mUnk_38;
    /* 3c */ TaskEntry *mUnk_3c;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42[3];
    /* 48 */ u16 mUnk_48[4];
    /* 50 */ s8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
} Unkov004_02297a70;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022af7c8[];
extern const u8 data_ov004_022af7d4[];

void func_ov004_02280bd0(void);
void func_ov004_02280d6c(int a0, u32 a1);
void SetEditAddrKeyboardKeyHighlight(int a0, int a1);

#ifdef __cplusplus
}
#endif
