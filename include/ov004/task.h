#pragma once

#include "ov004/rect.h"
#include "interrupt.h"
#include "tp.h"
#include "ov004/application.h"

// Calls a key or the touch is held before it repeats, and the count of the next repeat, after which counting goes back.
#define INPUT_REPEAT_DELAY_CALLS 0x28
#define INPUT_REPEAT_NEXT_CALLS 0x2f
// The key bit positions that have a repeat counter, 0 up to the highest bit of the key mask.
#define INPUT_KEY_BIT_COUNT 0xe
// The mask of the key bits read.
#define INPUT_KEY_MASK 0x2fff
// Entries of the touch panel auto sampling buffer.
#define TOUCH_SAMPLE_COUNT 5
struct TouchPoint {
    /* 0 */ u16 mX;
    /* 2 */ u16 mY;
};

struct TouchBits {
    /* 0 */ u8 mDown : 1;
    /* 0 */ u8 mPressed : 1;
    /* 0 */ u8 mPressedOrRepeated : 1;
    /* 0 */ u8 mReleased : 1;
};

// Key and touch input: the touch samples, the current and previous touch point, the key words and the touch bits.
struct KeyTouchInput {
    /* 00 */ TPData mTouchSamples[TOUCH_SAMPLE_COUNT];
    /* 28 */ struct TouchPoint mTouchPoint;
    /* 2c */ struct TouchPoint mPrevTouchPoint;
    /* 30 */ u16 mKeysDown;
    /* 32 */ u16 mKeysPressed;
    /* 34 */ u16 mKeysPressedOrRepeated;
    /* 36 */ u16 mKeysReleased;
    /* 38 */ struct TouchBits mBits;
};

// The LCD off flag, the touch repeat count and the key and touch input.
struct InputPowerState {
    /* 0 */ u8 mLcdOff;
    /* 1 */ u8 mTouchRepeatFrames;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ struct KeyTouchInput *mKeyTouchInput;
};

extern struct InputPowerState gInputPowerState;
extern u8 gKeyRepeatFrames[];

#ifdef __cplusplus
extern "C" {
#endif
void InitKeyTouchInput(void);
void UpdateKeyTouchInput(void);
#ifdef __cplusplus
}
#endif
void UpdateMenuKeyInput(void);

#ifdef __cplusplus
extern "C" {
#endif
void ReleaseKeyTouchInput(void);

#ifdef __cplusplus
}
#endif

void UpdateTouchInput(void);
BOOL IsTouchReleasedInRect(const Rect *rect);

#ifdef __cplusplus
extern "C" {
#endif
BOOL AreKeysPressed(u32 keys);
BOOL AreKeysPressedOrRepeated(u32 keys);
BOOL AreKeysReleased(u32 keys);
BOOL IsTouchDownInRect(const Rect *rect);
BOOL IsTouchPressedInRect(const Rect *rect);
BOOL IsTouchPressedOrRepeatedInRect(const Rect *rect);

#ifdef __cplusplus
}
#endif

// A rectangle given by its position and size.
typedef struct OriginSizeRect {
    /* 00 */ u16 mX;
    /* 02 */ u16 mY;
    /* 04 */ u16 mWidth;
    /* 06 */ u16 mHeight;
} OriginSizeRect;

#ifdef __cplusplus
extern "C" {
#endif
BOOL IsTouchPressedInOriginSizeRect(const OriginSizeRect *originSizeRect);

#ifdef __cplusplus
}
#endif

// The VBlank handler and interrupt mask kept while the task handler is set.
struct SavedVBlankIrq {
    /* 0 */ OSIrqFunction mIrqFunction;
    /* 4 */ u32 mIrqMask;
};

extern struct SavedVBlankIrq gSavedVBlankIrq;

BOOL GetTouchPoint(u16 *output);
#ifdef __cplusplus
extern "C" {
#endif
void UpdateLcdPower(void);
void EnableTaskVBlankIrq(void);

void RestoreTaskVBlankIrq(void);

void TaskVBlankIrqHandler(void);

#ifdef __cplusplus
}
#endif
