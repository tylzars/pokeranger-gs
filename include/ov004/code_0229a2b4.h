#pragma once

#include "ov004/code_02298b10.h"
#include "ov004/code_02299604.h"
#include "types.h"

struct Unkov004_022f252c;
struct Unkov004_022f2534;

typedef struct Unkov004_022f252c {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
} Unkov004_022f252c;

typedef struct Unkov004_022f2534 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unkov004_0229a0acB *mUnk_04;
} Unkov004_022f2534;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_022f252c data_ov004_022f252c;
extern struct Unkov004_022f2534 data_ov004_022f2534[];
extern char data_ov004_022f2574[];

s32 func_ov004_0229a2b4(const char *a0, const char *a1, s32 a2);
s32 func_ov004_0229a31c(const char *a0);
void func_ov004_0229a328(void *a0, s32 a1);
void func_ov004_0229a33c(void *a0, const void *a1, s32 a2);
s32 func_ov004_0229a354(s32 *a0, s32 *a1);
s32 func_ov004_0229a3f4(struct Unkov004_02298de8 *a0, s32 a1, s32 *a2, const char *a3, s32 a4);
s32 func_ov004_0229a4a8(struct Unkov004_02298de8 *a0, s32 a1);
void func_ov004_0229a534(struct Unkov004_0229a0acB *a0);
void func_ov004_0229a570(s32 a0, struct Unkov004_0229a0acB **a1);
void func_ov004_0229a610(void);

#ifdef __cplusplus
}
#endif
