#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

struct Unkov004_0229269cU;
struct Unkov004_0229269cV;
struct Unkov004_0229269cX;
struct Unkov004_0229269cY;

typedef struct Unkov004_0229269cV {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
} Unkov004_0229269cV;

typedef struct Unkov004_0229269cU {
    /* 0 */ struct Unkov004_0229269cV mUnk_00[2];
} Unkov004_0229269cU;

typedef struct Unkov004_0229269cX {
    /* 0 */ s8 mUnk_00;
    /* 1 */ s8 mUnk_01;
} Unkov004_0229269cX;

typedef struct Unkov004_0229269cY {
    /* 0 */ u8 mUnk_00[2];
} Unkov004_0229269cY;

#ifdef __cplusplus
extern "C" {
#endif

extern const struct Unkov004_0229269cY data_ov004_022afe42[];
extern const struct Unkov004_0229269cX data_ov004_022afe4c[];
extern const u16 data_ov004_022afe60[][2];
extern const struct Unkov004_0229269cU data_ov004_022afebc[];

void AdvanceMessageBoxSlideIn(TaskEntry *a0, void *a1);
void func_ov004_0229269c(TaskEntry *a0, void *a1);

#ifdef __cplusplus
}
#endif
