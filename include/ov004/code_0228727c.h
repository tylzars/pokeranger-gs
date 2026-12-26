#pragma once

#include "ov004/edit.h"
#include "types.h"

struct Unkov004_022afa0c;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_022afa0c {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 mUnk_01;
    /* 02 */ u8 pad_02[0x6];
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 (*mUnk_10)(...);
    /* 14 */ s32 (*mUnk_14)(...);
} Unkov004_022afa0c;

extern const struct Unkov004_022afa0c data_ov004_022afa0c;
extern Edit *gEdit;

void func_ov004_0228727c(void);
void func_ov004_022873b0(void);
void func_ov004_0228746c(void);

#ifdef __cplusplus
}
#endif
