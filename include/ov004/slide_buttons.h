#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

// Frames before the buttons take touches.
#define SLIDE_BUTTONS_WAIT_FRAMES 4
// Frames before a pressed button returns to its normal image.
#define SLIDE_BUTTONS_RESET_WAIT_FRAMES 0x10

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

extern const u16 gSlideButtonSize[2];
extern const u16 gSlideButtonOrigins[2][2];
extern const u8 gSlideButtonImages[7][2];
extern const u8 gSlideButtonPositionIndices[7][2];
extern const u8 gSlideButtonCounts[7];
extern SlideButtons *gSlideButtons;

// GetButtonResult(): the sliding buttons take no press yet, or none is pressed; else the index of the pressed button.
#define BUTTON_RESULT_NOT_READY -2
#define BUTTON_RESULT_NONE -1
void CreateSlideButtons(u32 kind);
void StartSlideButtonsOut(void);
int GetButtonResult(void);
void SetButtonResultIfNone(s32 result);
void SetButtonResult(s8 result);
BOOL IsSlideButtonsNotSlidingOut(void);
void EnableButtonTouch(void);
void DisableButtonTouch(void);
void SetSlideButtonsY(s32 yPosition);
void AdvanceSlideButtonsIn(TaskEntry *task, void *arg);
void AdvanceSlideButtonsWait(TaskEntry *task, void *arg);
void AdvanceButtonTouch(TaskEntry *task, void *arg);
void AdvanceSlideButtonsOut(TaskEntry *task, void *arg);
void ReleaseSlideButtons(TaskEntry *task, void *arg);
void AdvanceButtonReset(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
