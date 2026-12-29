#include "ov004/exp_heap.h"
#include "ov004/task_input.h"
#include "fixed_hardware_divide.h"
#include "touch_sampling_requests.h"
#include "touch_panel_calibration_and_sampling.h"
#include "touch_error_check.h"
#include "low_entropy_data_and_halt.h"

static inline BOOL IsLidClosed(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 15;
}

u8 gKeyRepeatFrames[INPUT_KEY_BIT_COUNT];

void InitKeyTouchInput(void) {
    TPCalibrateParam calibration;

    gInputPowerState.mKeyTouchInput = (struct KeyTouchInput *) AllocZeroedExpHeapBlock(sizeof(struct KeyTouchInput), 4);
    if (!TP_GetUserInfo(&calibration)) {
        OS_Terminate();
    }
    TP_SetCalibrateParam(&calibration);
    TP_RequestAutoSamplingStartAsync(0, 4, gInputPowerState.mKeyTouchInput, TOUCH_SAMPLE_COUNT);
    TP_WaitBusy(TOUCH_FLAG_AUTO_ON);
    if (TP_CheckError(TOUCH_FLAG_AUTO_ON)) {
        OS_Terminate();
    }
    UpdateKeyTouchInput();
}

void ReleaseKeyTouchInput(void) {
    do {
        TP_RequestAutoSamplingStopAsync();
        TP_WaitBusy(TOUCH_FLAG_AUTO_OFF);
    } while (TP_CheckError(TOUCH_FLAG_AUTO_OFF));
    FreeExpHeapBlockAndClearPointer(&gInputPowerState.mKeyTouchInput);
}

void UpdateKeyTouchInput(void) {
    UpdateMenuKeyInput();
    UpdateTouchInput();
}

void UpdateMenuKeyInput(void) {
    struct KeyTouchInput *input;
    u16 keys;
    s32 i;
    u8 *keyFrames;

    input = gInputPowerState.mKeyTouchInput;
    keys = ((reg_PAD_KEYINPUT | *(vu16 *) HW_BUTTON_XY_BUF) ^ INPUT_KEY_MASK) & INPUT_KEY_MASK;
    input->mKeysPressed = (input->mKeysDown ^ keys) & keys;
    gInputPowerState.mKeyTouchInput->mKeysReleased = input->mKeysDown & (input->mKeysDown ^ keys);
    gInputPowerState.mKeyTouchInput->mKeysDown = keys;
    gInputPowerState.mKeyTouchInput->mKeysPressedOrRepeated = gInputPowerState.mKeyTouchInput->mKeysPressed;
    keyFrames = gKeyRepeatFrames;
    for (i = 0; i < INPUT_KEY_BIT_COUNT; i++, keyFrames++) {
        if ((keys & (u16) (1 << i)) == 0) {
            *keyFrames = 0;
        } else {
            (*keyFrames)++;
            if (*keyFrames == INPUT_REPEAT_DELAY_CALLS) {
                gInputPowerState.mKeyTouchInput->mKeysPressedOrRepeated |= (u16) (1 << i);
            } else if (*keyFrames == INPUT_REPEAT_NEXT_CALLS) {
                gInputPowerState.mKeyTouchInput->mKeysPressedOrRepeated |= (u16) (1 << i);
                *keyFrames = INPUT_REPEAT_DELAY_CALLS;
            }
        }
    }
}

struct InputPowerState gInputPowerState;

#pragma opt_dead_assignments off
void UpdateTouchInput(void) {
    TPData point;
    struct KeyTouchInput *input;
    s32 i;
    u8 found;
    s32 wasDown;
    s32 sampleIndex;
    s32 changed;

    wasDown = gInputPowerState.mKeyTouchInput->mBits.mDown ? TRUE : FALSE;
    found = FALSE;
    sampleIndex = TP_GetLatestIndexInAuto();
    input = gInputPowerState.mKeyTouchInput;
    u16 touchX = input->mTouchPoint.mX;
    u16 touchY = input->mTouchPoint.mY;
    input->mPrevTouchPoint.mX = touchX;
    input->mPrevTouchPoint.mY = touchY;
    for (i = 0; i < 4; i++, sampleIndex = FX_ModS32(sampleIndex + 4, TOUCH_SAMPLE_COUNT)) {
        TPData *sample = &gInputPowerState.mKeyTouchInput->mTouchSamples[sampleIndex];
        if (sample->touch == 1 && sample->validity == 0) {
            found = TRUE;
            TP_GetCalibratedPoint(&point, sample);
            SetPosition(point.x, point.y, &gInputPowerState.mKeyTouchInput->mTouchPoint.mX);
            break;
        }
    }
    changed = found ^ wasDown;
    gInputPowerState.mKeyTouchInput->mBits.mPressed = found & changed;
    gInputPowerState.mKeyTouchInput->mBits.mReleased = wasDown & changed;
    gInputPowerState.mKeyTouchInput->mBits.mDown = found;
    gInputPowerState.mKeyTouchInput->mBits.mPressedOrRepeated = gInputPowerState.mKeyTouchInput->mBits.mPressed;
    if (found == FALSE) {
        gInputPowerState.mTouchRepeatFrames = 0;
        return;
    }
    gInputPowerState.mTouchRepeatFrames++;
    if (gInputPowerState.mTouchRepeatFrames == INPUT_REPEAT_DELAY_CALLS) {
        gInputPowerState.mKeyTouchInput->mBits.mPressedOrRepeated = TRUE;
    } else if (gInputPowerState.mTouchRepeatFrames == INPUT_REPEAT_NEXT_CALLS) {
        gInputPowerState.mKeyTouchInput->mBits.mPressedOrRepeated = TRUE;
        gInputPowerState.mTouchRepeatFrames = INPUT_REPEAT_DELAY_CALLS;
    }
}
#pragma opt_dead_assignments reset

BOOL AreKeysPressed(u32 keys) {
    if (IsLidClosed()) {
        return FALSE;
    }
    if (keys == (keys & gInputPowerState.mKeyTouchInput->mKeysPressed)) {
        return TRUE;
    }
    return FALSE;
}

BOOL AreKeysPressedOrRepeated(u32 keys) {
    if (IsLidClosed()) {
        return FALSE;
    }
    if (keys == (keys & gInputPowerState.mKeyTouchInput->mKeysPressedOrRepeated)) {
        return TRUE;
    }
    return FALSE;
}

BOOL AreKeysReleased(u32 keys) {
    if (IsLidClosed()) {
        return FALSE;
    }
    if (keys == (keys & gInputPowerState.mKeyTouchInput->mKeysReleased)) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsTouchDownInRect(const Rect *rect) {
    struct KeyTouchInput *input;

    if (IsLidClosed()) {
        return FALSE;
    }
    input = gInputPowerState.mKeyTouchInput;
    if (input->mBits.mDown == FALSE) {
        return FALSE;
    }
    if (rect->mX > input->mTouchPoint.mX) {
        return FALSE;
    }
    if (rect->mRight < input->mTouchPoint.mX) {
        return FALSE;
    }
    if (rect->mY > input->mTouchPoint.mY) {
        return FALSE;
    }
    if (rect->mBottom >= input->mTouchPoint.mY) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsTouchPressedInRect(const Rect *rect) {
    struct KeyTouchInput *input;

    if (IsLidClosed()) {
        return FALSE;
    }
    input = gInputPowerState.mKeyTouchInput;
    if (input->mBits.mPressed == FALSE) {
        return FALSE;
    }
    if (rect->mX > input->mTouchPoint.mX) {
        return FALSE;
    }
    if (rect->mRight < input->mTouchPoint.mX) {
        return FALSE;
    }
    if (rect->mY > input->mTouchPoint.mY) {
        return FALSE;
    }
    if (rect->mBottom >= input->mTouchPoint.mY) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsTouchPressedOrRepeatedInRect(const Rect *rect) {
    struct KeyTouchInput *input;

    if (IsLidClosed()) {
        return FALSE;
    }
    input = gInputPowerState.mKeyTouchInput;
    if (input->mBits.mPressedOrRepeated == FALSE) {
        return FALSE;
    }
    if (rect->mX > input->mTouchPoint.mX) {
        return FALSE;
    }
    if (rect->mRight < input->mTouchPoint.mX) {
        return FALSE;
    }
    if (rect->mY > input->mTouchPoint.mY) {
        return FALSE;
    }
    if (rect->mBottom >= input->mTouchPoint.mY) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsTouchReleasedInRect(const Rect *rect) {
    struct KeyTouchInput *input;
    u32 touchX;
    u32 touchY;

    if (IsLidClosed()) {
        return FALSE;
    }
    input = gInputPowerState.mKeyTouchInput;
    if (input->mBits.mReleased == FALSE) {
        return FALSE;
    }
    touchX = input->mTouchPoint.mX;
    if (rect->mX > touchX) {
        return FALSE;
    }
    if (rect->mRight < touchX) {
        return FALSE;
    }
    touchY = input->mTouchPoint.mY;
    if (rect->mY > touchY) {
        return FALSE;
    }
    return rect->mBottom >= touchY;
}

BOOL IsTouchPressedInOriginSizeRect(const OriginSizeRect *originSizeRect) {
    Rect rect;

    if (IsLidClosed()) {
        return FALSE;
    }
    rect.mX = originSizeRect->mX;
    rect.mY = originSizeRect->mY;
    rect.mRight = originSizeRect->mX + originSizeRect->mWidth;
    rect.mBottom = originSizeRect->mY + originSizeRect->mHeight;
    return IsTouchPressedInRect(&rect);
}

#pragma opt_dead_assignments off
BOOL GetTouchPoint(u16 *output) {
    struct KeyTouchInput *input;
    s32 x;
    s32 y;

    if (IsLidClosed()) {
        return FALSE;
    }
    input = gInputPowerState.mKeyTouchInput;
    if (input->mBits.mDown == FALSE) {
        x = input->mPrevTouchPoint.mX;
        y = input->mPrevTouchPoint.mY;
        output[0] = x;
        output[1] = y;
        return FALSE;
    }
    x = input->mTouchPoint.mX;
    y = input->mTouchPoint.mY;
    output[0] = x;
    output[1] = y;
    return TRUE;
}

#pragma opt_dead_assignments reset
