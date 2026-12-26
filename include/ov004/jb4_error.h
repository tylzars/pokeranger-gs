#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void SetupJb4Error(void);

#ifdef __cplusplus
}
#endif

#include "types.h"

typedef struct Unkov004_022afa94 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
} Unkov004_022afa94;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022afa84[];
extern const struct Unkov004_022afa94 data_ov004_022afa94[7];

void func_ov004_02288aa0(void);
void func_ov004_02288b20(void);
s32 func_ov004_02288f60(s32 a0);

extern s32 data_ov004_022f1a28;

void func_ov004_022890b0(u32 a0);
void func_ov004_02288ec8(void);
void func_ov004_02288f04(void);
void func_ov004_02288f2c(void);
s32 func_ov004_02288f40(void);
void func_ov004_02288f64(void);
void func_ov004_02288f8c(void);
void func_ov004_02288fac(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateJb4ErrorRelease(void);

#ifdef __cplusplus
}
#endif
