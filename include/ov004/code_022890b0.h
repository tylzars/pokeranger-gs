#pragma once

#include "types.h"

struct Unkov004_02297a30;
struct Unkov004_022f1a2c;

typedef struct Unkov004_022f1a2c {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 pad_03[0x1];
    /* 4 */ u16 mUnk_04;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ struct Unkov004_02297a30 *mUnk_08;
} Unkov004_022f1a2c;

#ifdef __cplusplus
extern "C" {
#endif

extern const s8 data_ov004_022afb8c[];
extern struct Unkov004_022f1a2c data_ov004_022f1a2c;

void func_ov004_022890b0(u32 a0);
void func_ov004_022890c0(void);

#ifdef __cplusplus
}
#endif
