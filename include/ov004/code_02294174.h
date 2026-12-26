#pragma once

#include "types.h"

struct Unkov004_022941ac;
struct Unkov004_02294200;

typedef struct Unkov004_022941ac {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
} Unkov004_022941ac;

typedef struct Unkov004_02294200 {
    /* 0 */ u8 pad_00[0x2];
    /* 2 */ u16 mUnk_02;
} Unkov004_02294200;

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov004_02294174(void);
void func_ov004_022941ac(struct Unkov004_022941ac *a0);
BOOL func_ov004_022941d0(void);
void func_ov004_02294200(struct Unkov004_02294200 *a0);

#ifdef __cplusplus
}
#endif
