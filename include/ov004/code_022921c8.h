#pragma once

#include "ov004/code_0227e120.h"
#include "types.h"

// The on-screen message box: its box, text and button OAM ranges, text canvas, task, mKind, the timed and close wait
// counters and mResult (-2 unset, -1 none yet, else the button index).
typedef struct MessageBox {
    /* 00 */ OamRange *mBox;
    /* 04 */ OamRange *mText;
    /* 08 */ OamRange *mButtons[2];
    /* 10 */ void *mTextCanvas;
    /* 14 */ TaskEntry *mTask;
    /* 18 */ u16 mTimedFrames;
    /* 1a */ s8 mBrightness;
    /* 1b */ s8 mResult;
    /* 1c */ u8 mKind;
    /* 1d */ u8 mCloseWaitFrames;
    /* 1e */ u8 mAdjustBrightness;
} MessageBox;

#ifdef __cplusplus
extern "C" {
#endif

extern MessageBox *gMessageBox;

void CloseMessageBox(void);
int GetMessageBoxResult(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

BOOL func_ov004_0229254c(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void AdvanceMessageBoxBrightnessDown(TaskEntry *taskEntry, void *arg);

#ifdef __cplusplus
}
#endif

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

#define MESSAGE_BOX_TIMED_FRAMES 0x78

#ifdef __cplusplus
extern "C" {
#endif

void AdvanceMessageBoxTimed(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void PlaceMessageBox(s32 a0);

extern const u16 data_ov004_022afe8c[][2];
extern const u16 data_ov004_022afea4[][2];

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void ClipOamRangeAboveY(OamRange *range, s32 minY);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_02292a98(s32 a0);

#ifdef __cplusplus
}
#endif

#define MESSAGE_BOX_CLOSE_WAIT_FRAMES 8

#ifdef __cplusplus
extern "C" {
#endif

void AdvanceMessageBoxCloseWait(TaskEntry *taskEntry, void *arg);
void AdvanceMessageBoxSlideOut(TaskEntry *taskEntry, void *arg);
void AdvanceMessageBoxBrightnessUp(TaskEntry *taskEntry, void *arg);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void AdvanceMessageBoxRelease(TaskEntry *task, void *arg);
void InitMultiBootParent(u8 *a0);

#ifdef __cplusplus
}
#endif
