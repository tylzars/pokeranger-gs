#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "internet_connection.h"
#include "code_022736a4.h"
#include "code_02275a28.h"

struct Unkov004_02275b58;
struct Unkov004_022ef470;
struct Unkov004_022ef47c;
struct Unkov004_022f2a20;

struct Unkov004_02275b58 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0a */ u16 mUnk_0a;
    /* 0c */ u8 mUnk_0c;
    /* 0d */ u8 pad_0d[0x3];
    /* 10 */ s32 mUnk_10;
    /* 14 */ u8 mUnk_14[0x4];
};

struct Unkov004_022ef470 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unkov004_02275b58 *mUnk_04;
};

struct Unkov004_022ef47c {
    /* 000 */ s32 (*mUnk_00)(...);
    /* 004 */ s32 (*mUnk_04)(...);
    /* 008 */ u8 mUnk_08[0x20];
    /* 028 */ u8 mUnk_28[0x20];
    /* 048 */ s32 mUnk_48;
    /* 04c */ u8 mUnk_4c[0x4];
    /* 050 */ char mUnk_50[0x41];
    /* 091 */ u8 mUnk_91[0x92f];
    /* 9c0 */ OSThread mUnk_9c0;
};

extern u8 data_ov004_022b1710[];
extern u8 data_ov004_022b1738[];
extern u8 data_ov004_022b175c[];
extern u8 data_ov004_022b177c[];
extern struct Unkov004_022ef470 data_ov004_022ef470;
s32 func_ov004_0226c4f4(void);
s32 func_ov004_0226c524(u8 *a0);
s32 func_ov004_0226c5b8(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_ov004_0226f7c0(u8 *a0, s32 a1);
s32 func_ov004_0226f830(s32 a0);
s32 func_ov004_0226fb68(void);
s32 func_ov004_0226fb84(void);
s32 func_ov004_02275ab8(s32 a0, void *a1, s32 a2);
s32 func_ov004_022a5314(void);
#ifdef __cplusplus
extern "C" {
#endif
void func_ov004_02275af4(DWCInetControl *, u16, u32, u32);
#ifdef __cplusplus
}
#endif

void func_ov004_02275bc0(void);
void func_ov004_02275c74(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4);
s32 func_ov004_02275cd0(void);
s32 func_ov004_02275d28(void);
s32 func_ov004_02275e44(void);
void func_ov004_02276018(void);
s32 func_ov004_022760a4(void);
s32 func_ov004_02276168(void);
s32 func_ov004_02276194(void);
s32 func_ov004_022761a0(struct Unkov004_022f2a20 *a0);
s32 func_ov004_02276300(void);
s32 func_ov004_02276378(char *a0, s32 a1);
s32 func_ov004_022763ec(void);
