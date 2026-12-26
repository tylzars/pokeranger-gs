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

BOOL IsMessageBoxOpen(void);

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

struct MessageBoxButtonLayout;
struct MessageBoxButtonPosition;
struct MessageBoxKeyResult;
struct MessageBoxButtonOrder;

typedef struct MessageBoxButtonPosition {
    /* 0 */ u16 mX;
    /* 2 */ u16 mY;
} MessageBoxButtonPosition;

typedef struct MessageBoxButtonLayout {
    /* 0 */ struct MessageBoxButtonPosition mPositions[2];
} MessageBoxButtonLayout;

typedef struct MessageBoxKeyResult {
    /* 0 */ s8 mKeyMask1Result;
    /* 1 */ s8 mKeyMask2Result;
} MessageBoxKeyResult;

typedef struct MessageBoxButtonOrder {
    /* 0 */ u8 mSlots[2];
} MessageBoxButtonOrder;

#ifdef __cplusplus
extern "C" {
#endif

extern const struct MessageBoxButtonOrder gMessageBoxButtonSlots[];
extern const struct MessageBoxKeyResult gMessageBoxKeyResults[];
extern const u16 gMessageBoxButtonSizes[][2];
extern const struct MessageBoxButtonLayout gMessageBoxButtonPositions[];

void AdvanceMessageBoxSlideIn(TaskEntry *a0, void *a1);
void AdvanceMessageBoxInput(TaskEntry *a0, void *a1);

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

extern const u16 gMessageBoxPositions[][2];
extern const u16 gMessageBoxSizes[][2];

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

void ShowMessageBoxButtonPressed(s32 a0);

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
