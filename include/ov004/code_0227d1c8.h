#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

struct Unkov004_02297f74;
struct Unkov004_022f1944B;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_02297f74 {
    /* 00 */ struct Unkov004_02297f74 *mUnk_00;
    /* 04 */ struct Unkov004_02297f74 *mUnk_04;
    /* 08 */ s32 (*mUnk_08)(...);
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 mUnk_10;
    /* 11 */ u8 mUnk_11;
} Unkov004_02297f74;

#ifdef __cplusplus
}
#endif

typedef struct Unkov004_022f1944B {
    /* 0 */ TaskEntry *mUnk_00;
    /* 4 */ OamEntry *mUnk_04;
    /* 8 */ u8 mUnk_08;
    /* 9 */ u8 mUnk_09;
} Unkov004_022f1944B;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022af468[];
extern struct Unkov004_022f1944B *data_ov004_022f1944;

TaskEntry *func_ov004_0227d1c8(s32 a0);

void ReleaseAnimatedIcon(void);

#ifdef __cplusplus
}
#endif
