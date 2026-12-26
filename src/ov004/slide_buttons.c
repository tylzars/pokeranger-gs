#include "ov004/edit_keyboard_create.h"
#include "ov004/slide_buttons.h"
#include "ov004/nce_oam.h"
#include "ov004/rect.h"
#include "ov004/exp_heap.h"
#include "ov004/task_input.h"
#include "ov004/code_02298698.h"
#include "types.h"

const u16 gSlideButtonsPosition[2] = {0, 0xa8};
const u16 gSlideButtonSize[2] = {0x78, 0x10};
const u16 gSlideButtonOrigins[2][2] = {{8, 0xac}, {0x84, 0xac}};
const u8 gSlideButtonPositionIndices[7][2] = {{0, 1}, {0, 0}, {0, 0}, {0, 1}, {1, 0}, {1, 0}, {0, 1}};
const u8 gSlideButtonImages[7][2] = {{0x27, 0x1f}, {0x25, 0}, {0x27, 0},   {0x23, 0x1d},
                                     {0x21, 0},    {0x59, 0}, {0x27, 0x21}};
const u8 gSlideButtonCounts[7] = {2, 1, 1, 2, 1, 1, 2};
SlideButtons *gSlideButtons;

void CreateSlideButtons(u32 kind) {
    s32 buttonCount;
    s32 buttonIndex;

    buttonCount = gSlideButtonCounts[kind];
    gSlideButtons = AllocZeroedExpHeapBlock(sizeof(SlideButtons), 4);
    gSlideButtons->mButtonResult = BUTTON_RESULT_NOT_READY;
    gSlideButtons->mKind = kind;
    for (buttonIndex = 0; buttonIndex < buttonCount; buttonIndex++) {
        gSlideButtons->mButtons[buttonIndex] = CreateOamRangeFromNceImage(0, gSlideButtonImages[kind][buttonIndex], 1);
        SetOamRangePriority(gSlideButtons->mButtons[buttonIndex], OAM_RANGE_ALL_ENTRIES, 1);
    }
    gSlideButtons->mSlideRange = CreateOamRangeFromNceImage(0, 1, 1);
    SetOamRangePriority(gSlideButtons->mSlideRange, OAM_RANGE_ALL_ENTRIES, 1);
    SetSlideButtonsY(0xc0);
    gSlideButtons->mStepTask = AddTask(TASK_LIST_MAIN, AdvanceSlideButtonsIn, NULL, 0x78);
}

void StartSlideButtonsOut(void) {
    gSlideButtons->mSlidingOut = 1;
    SetTaskCallback(gSlideButtons->mStepTask, AdvanceSlideButtonsOut);
}

int GetButtonResult(void) {
    return gSlideButtons->mButtonResult;
}

void SetButtonResultIfNone(s32 result) {
    SlideButtons *slideButtons = gSlideButtons;
    if (slideButtons->mButtonResult == BUTTON_RESULT_NONE) {
        slideButtons->mButtonResult = result;
    }
}

void SetButtonResult(s8 result) {
    gSlideButtons->mButtonResult = result;
}

BOOL IsSlideButtonsNotSlidingOut(void) {
    if (gSlideButtons == NULL) {
        return TRUE;
    }
    if (gSlideButtons->mSlidingOut == 0) {
        return TRUE;
    }
    return FALSE;
}

void EnableButtonTouch(void) {
    gSlideButtons->mTouchDisabled = 0;
}

void DisableButtonTouch(void) {
    gSlideButtons->mTouchDisabled = 1;
}

void SetSlideButtonsY(s32 yPosition) {
    s32 buttonCount;
    s32 buttonIndex;
    s32 buttonY;

    buttonCount = gSlideButtonCounts[gSlideButtons->mKind];
    buttonY = yPosition + gSlideButtonOrigins[0][1] - gSlideButtonsPosition[1];
    SetOamRangePosition(gSlideButtons->mSlideRange, OAM_RANGE_ALL_ENTRIES, gSlideButtonsPosition[0], yPosition);
    for (buttonIndex = 0; buttonIndex < buttonCount; buttonIndex++) {
        SetOamRangePosition(gSlideButtons->mButtons[buttonIndex], OAM_RANGE_ALL_ENTRIES,
                            gSlideButtonOrigins[gSlideButtonPositionIndices[gSlideButtons->mKind][buttonIndex]][0],
                            buttonY);
    }
}

void AdvanceSlideButtonsIn(TaskEntry *task, void *arg) {
    s32 xPosition;
    s32 yPosition;

    GetOamRangeEntryPosition(gSlideButtons->mSlideRange, 0, &xPosition, &yPosition);
    yPosition = yPosition - 4;
    SetSlideButtonsY(yPosition);
    if (yPosition <= gSlideButtonsPosition[1]) {
        SetSlideButtonsY(gSlideButtonsPosition[1]);
        SetTaskCallback(task, AdvanceSlideButtonsWait);
    }
}

void AdvanceSlideButtonsWait(TaskEntry *task, void *arg) {
    gSlideButtons->mButtonResult = BUTTON_RESULT_NONE;
    gSlideButtons->mStepFrames++;
    if (gSlideButtons->mStepFrames >= SLIDE_BUTTONS_WAIT_FRAMES) {
        gSlideButtons->mStepFrames = 0;
        SetTaskCallback(task, AdvanceButtonTouch);
    }
}

void AdvanceButtonTouch(TaskEntry *task, void *arg) {
    Rect rect;
    s32 buttonCount;
    s32 buttonIndex;
    u32 positionIndex;
    u32 touchedImage;

    buttonCount = gSlideButtonCounts[gSlideButtons->mKind];
    if (gSlideButtons->mTouchDisabled == 0) {
        if (gSlideButtons->mButtonResult != BUTTON_RESULT_NONE) {
            return;
        }
        for (buttonIndex = 0; buttonIndex < buttonCount; buttonIndex++) {
            ComputeRectFromOriginAndSize(
                gSlideButtonOrigins[gSlideButtonPositionIndices[gSlideButtons->mKind][buttonIndex]], gSlideButtonSize,
                &rect);
            if (IsTouchPressedInRect(&rect) != FALSE) {
                if (gSlideButtons->mResetTask != NULL) {
                    break;
                }
                touchedImage = gSlideButtonImages[gSlideButtons->mKind][buttonIndex] + 1;
                CopyNceImageToOamEntries(0, touchedImage, GetOamRangeEntry(gSlideButtons->mButtons[buttonIndex], 0));
                positionIndex = gSlideButtonPositionIndices[gSlideButtons->mKind][buttonIndex];
                SetOamRangePosition(gSlideButtons->mButtons[buttonIndex], OAM_RANGE_ALL_ENTRIES,
                                    gSlideButtonOrigins[positionIndex][0], gSlideButtonOrigins[positionIndex][1]);
                SetOamRangePriority(gSlideButtons->mButtons[buttonIndex], OAM_RANGE_ALL_ENTRIES, 1);
                gSlideButtons->mResetTask = AddTask(TASK_LIST_MAIN, AdvanceButtonReset, NULL, 0x6e);
                gSlideButtons->mButtonResult = buttonIndex;
                return;
            }
        }
    }
    gSlideButtons->mButtonResult = BUTTON_RESULT_NONE;
}

void AdvanceSlideButtonsOut(TaskEntry *task, void *arg) {
    s32 xPosition;
    int yPosition;
    GetOamRangeEntryPosition(gSlideButtons->mSlideRange, 0, &xPosition, &yPosition);
    yPosition = yPosition + 4;
    SetSlideButtonsY(yPosition);
    if (yPosition >= 192) {
        SetTaskCallback(task, ReleaseSlideButtons);
    }
}

void ReleaseSlideButtons(TaskEntry *task, void *arg) {
    SlideButtons *slideButtons;
    s32 buttonIndex;

    RequestTaskRemoval(TASK_LIST_MAIN, task);
    slideButtons = gSlideButtons;
    if (slideButtons->mResetTask != NULL) {
        RequestTaskRemoval(TASK_LIST_MAIN, slideButtons->mResetTask);
    }
    for (buttonIndex = 0; buttonIndex < 2; buttonIndex++) {
        if (gSlideButtons->mButtons[buttonIndex] != NULL) {
            DeleteOamRange(gSlideButtons->mButtons[buttonIndex]);
        }
    }
    DeleteOamRange(gSlideButtons->mSlideRange);
    FreeExpHeapBlockAndClearPointer(&gSlideButtons);
}

void AdvanceButtonReset(TaskEntry *task, void *arg) {
    s32 buttonCount;
    s32 buttonIndex;
    s32 imageIndex;

    gSlideButtons->mStepFrames++;
    if (gSlideButtons->mStepFrames < SLIDE_BUTTONS_RESET_WAIT_FRAMES) {
        return;
    }
    buttonCount = gSlideButtonCounts[gSlideButtons->mKind];
    for (buttonIndex = 0; buttonIndex < buttonCount; buttonIndex++) {
        imageIndex = gSlideButtonImages[gSlideButtons->mKind][buttonIndex];
        CopyNceImageToOamEntries(0, imageIndex, GetOamRangeEntry(gSlideButtons->mButtons[buttonIndex], 0));
        SetOamRangePriority(gSlideButtons->mButtons[buttonIndex], OAM_RANGE_ALL_ENTRIES, 1);
    }
    SetSlideButtonsY(gSlideButtonsPosition[1]);
    gSlideButtons->mStepFrames = 0;
    gSlideButtons->mButtonResult = BUTTON_RESULT_NONE;
    if (gSlideButtons->mResetTask != NULL) {
        gSlideButtons->mResetTask = NULL;
        RequestTaskRemoval(TASK_LIST_MAIN, task);
    }
}
