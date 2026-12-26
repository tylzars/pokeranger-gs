#pragma once

#include "types.h"

struct Unkov004_0228f640;

typedef struct Unkov004_0228f640 {
    /* 000 */ void *mUnk_00;
    /* 004 */ u8 mUnk_04[0x600];
    /* 604 */ u8 mUnk_604;
} Unkov004_0228f640;

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_0228f5a4(void);

#ifdef __cplusplus
}
#endif

struct Bg2ScrBuffer;
typedef struct Unkov004_022f1a74 {
    /* 0 */ struct Bg2ScrBuffer *mUnk_00;
    /* 4 */ void *mUnk_04;
    /* 8 */ void *mUnk_08;
} Unkov004_022f1a74;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_022f1a74 gBg2ScrBuffer;

#ifdef __cplusplus
}
#endif
