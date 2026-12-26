#pragma once

#include "ov004/code_0227e120.h"
#include "types.h"

struct MenuPairObjects;

typedef struct MenuPairObjects {
    /* 00 */ OamRange *mObjects[5];
    /* 14 */ TaskEntry *mTask;
    /* 18 */ u8 mSlidingOut;
} MenuPairObjects;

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

struct MenuPairObjects;
typedef struct MenuPairState {
    /* 0 */ void *mScreenMap;
    /* 4 */ struct MenuPairObjects *mPairObjects;
} MenuPairState;

#ifdef __cplusplus
extern "C" {
#endif

extern struct MenuPairState gMenuPairScreenMap;

#ifdef __cplusplus
}
#endif
