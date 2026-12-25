#pragma once

#include "types.h"
#include "code_02084924.h"
#include "ov004/code_02299604.h"

struct Unkov004_0229d38cY;
struct Unkov004_0229c698;
struct Unkov004_02298de8;
struct Unkov004_0229cd9c;
struct Unkov004_022f29a8;

struct Unkov004_0229d38cZ {
    /* 00 */ u8 pad_00[0x22];
    /* 22 */ u8 mUnk_22[0x64];
    /* 86 */ u16 mUnk_86;
    /* 88 */ u8 mUnk_88[0xb];
    /* 93 */ u8 mUnk_93[0xb];
    /* 9e */ u8 mUnk_9e[0xe];
    /* ac */ s32 mUnk_ac;
};

extern const u8 data_ov004_022b002c[];
extern const u8 data_ov004_022b0038[];
extern u8 data_ov004_022b2fc8[];
extern u8 data_ov004_022b2fd0[];
extern u8 data_ov004_022b2fd4[];

extern const u8 data_ov004_022b0020[];
struct Unkov004_022b2e34 {
    /* 00 */ const char *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ const u8 *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ const u8 *mUnk_10;
};

extern struct Unkov004_022b2e34 data_ov004_022b2e34;
extern struct Unkov004_022b2e34 *data_ov004_022b2f30[1];
extern char data_ov004_022b2f50[];
extern char data_ov004_022b2f5c[];
extern char data_ov004_022b2f64[];
extern char data_ov004_022b2f70[];
extern char data_ov004_022b2f78[];
extern char data_ov004_022b2f80[];
extern char data_ov004_022b2f88[];
extern char data_ov004_022b2f90[];
extern char data_ov004_022b2f98[];
extern char data_ov004_022b2fa0[];
extern char data_ov004_022b2fa8[];
extern char data_ov004_022b2fb0[];
extern char data_ov004_022b2fb8[];
extern s32 data_ov004_022f2978;
extern u8 *data_ov004_022f297c;
extern char *data_ov004_022f2984;
extern s32 (*data_ov004_022f298c)(...);
extern u8 data_ov004_022f29a8[];
extern u8 data_ov004_022f29b4[];
extern u8 data_ov004_022f29c8[];
extern u8 data_ov004_022f29e0[];
extern char data_ov004_022f29fc[];
extern char data_ov004_022f2a5c[0xc];
extern char data_ov004_022f2a68[0x18];
extern u8 data_ov004_022f2a80[];
extern u8 data_ov004_022f2adc[];
extern s32 data_ov004_022f2b5c;
extern OSMutex data_ov004_022f2b60;
extern OSMutex data_ov004_022f2b78;

s32 func_ov004_0229c9f4(struct Unkov004_0229cd9c **a0, struct Unkov004_02298de8 **a1, u8 *a2, u8 *a3, s32 a4, s8 *a5);
s32 func_ov004_0229cd9c(struct Unkov004_0229cd9c *a0, s32 a1);
s32 func_ov004_0229cdfc(struct Unkov004_022f29a8 *a0);
s32 func_ov004_0229ce78(void *a0, s32 a1, s32 a2);
s32 func_ov004_0229d13c(s8 *a0, u8 *a1, u32 a2, s8 *a3);
s32 func_ov004_0229d300(s32 a0, s32 a1);
s32 func_ov004_0229d30c(s32 a0, struct Unkov004_0229c698 *a1);
s32 func_ov004_0229d360(s32 a0, struct Unkov004_0229c698 *a1);
s32 func_ov004_0229d38c(s32 a0, struct Unkov004_0229d38cY *a1);
s32 func_ov004_0229d610(void);
s32 func_ov004_0229d628(s32 a0);
void func_ov004_0229d62c(void);
void func_ov004_0229d640(void);
s32 func_ov004_0229d654(void);
void func_ov004_0229d67c(void);
s32 func_ov004_0229d680(void);
