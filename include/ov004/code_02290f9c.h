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

extern const u8 gMenuPairObjectImageIds[][5];
extern const u8 gMenuPairObjectPaletteIds[][5];
extern const u16 gMenuPairObjectPositions[][2];

void CreateMenuPairObjects(s32 a0);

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
