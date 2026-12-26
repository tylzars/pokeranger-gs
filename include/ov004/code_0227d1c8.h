#pragma once

#include "ov004/messages.h"
#include "ov004/code_0227e120.h"
#include "types.h"
#include "code_0206abb0.h"

struct Unkov004_02296dfc;
struct Unkov004_022970dc;
struct ObjectPosition;
struct Unkov004_022af47c;
struct Unkov004_022af48a;
struct SlideButtons;

typedef struct Unkov004_02296dfc {
    /* 00 */ u8 pad_00[0x14];
    /* 14 */ struct Unkov004_022970dc *mUnk_14;
    /* 18 */ struct Unkov004_02296dfc *mUnk_18;
    /* 1c */ NNSG2dFont *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ void *mUnk_28;
    /* 2c */ void *mUnk_2c;
} Unkov004_02296dfc;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_022970dc {
    /* 0 */ u8 pad_00[0x4];
    /* 4 */ s32 (*mUnk_04)(...);
} Unkov004_022970dc;

#ifdef __cplusplus
}
#endif

typedef struct ObjectPosition {
    /* 0 */ u16 mX;
    /* 2 */ u16 mY;
} ObjectPosition;

typedef struct Unkov004_022af47c {
    /* 0 */ u8 mUnk_00[2];
} Unkov004_022af47c;

typedef struct Unkov004_022af48a {
    /* 0 */ u8 mUnk_00[2];
} Unkov004_022af48a;

typedef struct SlideButtons {
    /* 00 */ OamRange *mButtons[2];
    /* 08 */ OamRange *mSlideRange;
    /* 0c */ TaskEntry *mStepTask;
    /* 10 */ TaskEntry *mResetTask;
    /* 14 */ u16 mStepFrames;
    /* 16 */ s8 mButtonResult;
    /* 17 */ u8 mKind;
    /* 18 */ u8 mTouchDisabled;
    /* 19 */ u8 mSlidingOut;
} SlideButtons;

#ifdef __cplusplus
extern "C" {
#endif

extern const u16 data_ov004_022af470[];
extern const struct ObjectPosition data_ov004_022af474[2];
extern const struct Unkov004_022af47c data_ov004_022af47c[];
extern const struct Unkov004_022af48a data_ov004_022af48a[];
extern const u8 data_ov004_022af498[];
extern struct SlideButtons *data_ov004_022f1948;
extern MessageFile *data_ov004_022f19d8;
extern u8 gSubScreenMessageShown;

void func_ov004_0227d2d4(TaskEntry *a0, void *a1);
void func_ov004_0227d3a0(s32 a0);
void func_ov004_0227d498(void);
int func_ov004_0227d4c8(void);
void func_ov004_0227d4dc(s32 a0);
void func_ov004_0227d4fc(s32 a0);
BOOL func_ov004_0227d510(void);
void func_ov004_0227d53c(void);
void func_ov004_0227d554(void);
void func_ov004_0227d56c(s32 a0);
void func_ov004_0227d600(TaskEntry *a0, void *a1);
void func_ov004_0227d66c(TaskEntry *a0, void *a1);
void func_ov004_0227d6bc(TaskEntry *a0, void *a1);
void func_ov004_0227d848(TaskEntry *a0, void *a1);
void func_ov004_0227d8ac(TaskEntry *a0, void *a1);
void func_ov004_0227d924(TaskEntry *a0, void *a1);
void func_ov004_0227da14(void);
s32 func_ov004_0227da28(s32 a0, s32 a1, s32 a2);

#ifdef __cplusplus
}
#endif

struct AnimatedIcon;

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

typedef struct AnimatedIcon {
    /* 0 */ TaskEntry *mTask;
    /* 4 */ OamEntry *mOamEntry;
    /* 8 */ u8 mPaletteIndex;
    /* 9 */ u8 mStepFrames;
} AnimatedIcon;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 data_ov004_022af468[];
extern struct AnimatedIcon *data_ov004_022f1944;

TaskEntry *func_ov004_0227d1c8(s32 a0);

void ReleaseAnimatedIcon(void);

#ifdef __cplusplus
}
#endif
