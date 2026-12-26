#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

struct Unkov004_02290fa8;

typedef struct Unkov004_02290fa8 {
    /* 00 */ OamRange *mUnk_00[5];
    /* 14 */ TaskEntry *mUnk_14;
    /* 18 */ u8 mUnk_18;
} Unkov004_02290fa8;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022afda4[][5];
extern const u8 data_ov004_022afdb3[][5];
extern const u16 data_ov004_022afdc2[][2];

void func_ov004_02290fa8(s32 a0);

#ifdef __cplusplus
}
#endif

struct Unkov004_02290fa8;
typedef struct Unkov004_022f1a90 {
    /* 0 */ void *mUnk_00;
    /* 4 */ struct Unkov004_02290fa8 *mUnk_04;
} Unkov004_022f1a90;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_022f1a90 gMenuPairScreenMap;

#ifdef __cplusplus
}
#endif
