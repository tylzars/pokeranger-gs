#pragma once

#include "ov004/edit_keyboard.h"
#include "mounted_archive_unmount.h"

struct ObjTextCanvas;

// MessageBox.mKind of the box that closes by itself.
#define MESSAGE_BOX_KIND_TIMED 5
// The on-screen message box: its box, text and button OAM ranges, text canvas, task, mKind, the timed and close wait
// counters and mResult (-2 unset, -1 none yet, else the button index).
typedef struct MessageBox {
    /* 00 */ OamRange *mBox;
    /* 04 */ OamRange *mText;
    /* 08 */ OamRange *mButtons[2];
    /* 10 */ struct ObjTextCanvas *mTextCanvas;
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
void CloseMessageBox(void);
// GetMessageBoxResult(): the box takes no press yet, or none is pressed; else the index of the pressed button.
#define MESSAGE_BOX_RESULT_NOT_READY -2
#define MESSAGE_BOX_RESULT_NONE -1
int GetMessageBoxResult(void);

#ifdef __cplusplus
}
#endif

extern const u16 gMessageBoxWindowRect[];
extern const u8 gMessageBoxButtonImageIds[5][2];
extern const u16 gMessageBoxTextSizes[][2];
extern const u8 gMessageBoxImageIds[];
extern const u8 gMessageBoxButtonCounts[];
extern MessageBox *gMessageBox;

#ifdef __cplusplus
extern "C" {
#endif
void CreateMessageBox(u32 messageIndex, s32 kind, u8 adjustBrightness, u32 column, u32 value);

BOOL IsMessageBoxOpen(void);

void AdvanceMessageBoxBrightnessDown(TaskEntry *taskEntry, void *arg);

#ifdef __cplusplus
}
#endif

struct MessageBoxButtonLayout;
struct MessageBoxButtonPosition;
struct MessageBoxKeyResult;
struct MessageBoxButtonOrder;

struct MessageBoxButtonPosition {
    /* 0 */ u16 mX;
    /* 2 */ u16 mY;
};

struct MessageBoxButtonLayout {
    /* 0 */ struct MessageBoxButtonPosition mPositions[2];
};

struct MessageBoxKeyResult {
    /* 0 */ s8 mKeyMask1Result;
    /* 1 */ s8 mKeyMask2Result;
};

struct MessageBoxButtonOrder {
    /* 0 */ u8 mSlots[2];
};

extern const struct MessageBoxButtonOrder gMessageBoxButtonSlots[];
extern const struct MessageBoxKeyResult gMessageBoxKeyResults[];
extern const u16 gMessageBoxButtonSizes[][2];
extern const struct MessageBoxButtonLayout gMessageBoxButtonPositions[];

#ifdef __cplusplus
extern "C" {
#endif
void AdvanceMessageBoxSlideIn(TaskEntry *task, void *arg);
#ifdef __cplusplus
}
#endif
void AdvanceMessageBoxInput(TaskEntry *task, void *arg);

#define MESSAGE_BOX_TIMED_FRAMES 0x78

#ifdef __cplusplus
extern "C" {
#endif
void AdvanceMessageBoxTimed(TaskEntry *task, void *arg);
void PlaceMessageBox(s32 yPos);
#ifdef __cplusplus
}
#endif

extern const u16 gMessageBoxPositions[][2];
extern const u16 gMessageBoxSizes[][2];

#ifdef __cplusplus
extern "C" {
#endif
void ClipOamRangeAboveY(OamRange *range, s32 minY);

#ifdef __cplusplus
}
#endif

void ShowMessageBoxButtonPressed(s32 buttonIndex);

#define MESSAGE_BOX_CLOSE_WAIT_FRAMES 8

#ifdef __cplusplus
extern "C" {
#endif
void AdvanceMessageBoxCloseWait(TaskEntry *taskEntry, void *arg);
void AdvanceMessageBoxSlideOut(TaskEntry *taskEntry, void *arg);
void AdvanceMessageBoxBrightnessUp(TaskEntry *taskEntry, void *arg);

void AdvanceMessageBoxRelease(TaskEntry *task, void *arg);
void InitMultiBootParent(u8 *parent);

#ifdef __cplusplus
}
#endif
