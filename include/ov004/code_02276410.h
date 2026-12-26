#pragma once

#include "types.h"
#include "code_022758d0.h"
#include "code_02275a28.h"
#include "code_02271c74.h"

struct Unkov004_022ef47c;
struct Unkov004_022f29a8;

typedef struct Unkov004_022f29a8 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
} Unkov004_022f29a8;

#ifdef __cplusplus
extern "C" {
#endif

extern u8 data_ov004_022b1784[];
typedef struct Unkov004_022ef478 {
    /* 0000 */ struct Unkov004_02270170 mUnk_0000;
    /* 1c14 */ struct Unkov004_0226fc98C mUnk_1c14;
    /* 1c5c */ u8 pad_1c5c[0x1c4];
} Unkov004_022ef478;

extern struct Unkov004_022ef478 *data_ov004_022ef478;
extern struct Unkov004_022ef47c *data_ov004_022ef47c;
s32 func_ov004_02275a0c(void);

s32 func_ov004_02276410(void);
s32 func_ov004_022764d4(void);
void *func_ov004_022765cc(s32 a0, s32 a1);
void func_ov004_022765e4(struct Unkov004_022ef47c *a0);
void func_ov004_022765fc(s32 a0, s32 a1, s32 a2);
void func_ov004_022766f4(void);
void func_ov004_02276738(void);
s32 func_ov004_022768f0(s32 (*a0)(), s32 a1, s32 a2);
s32 func_ov004_02276a08(s32 (*a0)(...));
s32 func_ov004_02276a54(u8 *a0, u8 *a1, u8 *a2);
s32 func_ov004_02276a88(struct Unkov004_022f29a8 *a0);
s32 func_ov004_02276aac(void *a0, s32 a1, s32 a2);
s32 func_ov004_02276af4(s8 *a0, u8 *a1, s32 a2);
s32 func_ov004_02276b2c(s32 a0, s32 a1);

#ifdef __cplusplus
}
#endif
