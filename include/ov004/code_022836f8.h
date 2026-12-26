#pragma once

#include "ov004/code_0227e120.h"
#include "ov004/code_022971ac.h"
#include "types.h"

struct Unkov004_022f19e8;

typedef struct Unkov004_022f19e8 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ void *mUnk_04;
    /* 8 */ OamEntry *mUnk_08;
} Unkov004_022f19e8;

#ifdef __cplusplus
extern "C" {
#endif

extern const Rect data_ov004_022af952[];
extern const Rect data_ov004_022af96a[];
extern struct Unkov004_022f19e8 data_ov004_022f19e8;

void func_ov004_022836f8(void);
void func_ov004_022837c0(void);
void func_ov004_0228395c(void);
void func_ov004_022839b0(void);
void func_ov004_022839ec(void);
void func_ov004_02283a14(void);
s32 func_ov004_02283a28(void);
s32 func_ov004_02283b1c(s32 a0);
void func_ov004_02283b20(void);
void func_ov004_02283bc4(void);
void func_ov004_02283be4(void);

#ifdef __cplusplus
}
#endif

typedef struct Unkov004_022af91c {
    /* 0 */ u8 mUnk_00[3];
    /* 4 */ u16 mUnk_04[2];
} Unkov004_022af91c;

#ifdef __cplusplus
extern "C" {
#endif

extern const struct Unkov004_022af91c data_ov004_022af91c;

void func_ov004_02283c48(void);
void func_ov004_02283d54(s32 a0);
void func_ov004_02283de4(void);
void func_ov004_02283e10(void);
void func_ov004_02283e48(void);
void func_ov004_02283ec8(void);

#ifdef __cplusplus
}
#endif
