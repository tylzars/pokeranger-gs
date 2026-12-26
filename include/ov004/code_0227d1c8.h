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

extern const u16 gSlideButtonSize[];
extern const struct ObjectPosition gSlideButtonOrigins[2];
extern const struct Unkov004_022af47c gSlideButtonImages[];
extern const struct Unkov004_022af48a gSlideButtonPositionIndices[];
extern const u8 gSlideButtonCounts[];
extern struct SlideButtons *gSlideButtons;
extern MessageFile *gMessages;
extern u8 gSubScreenMessageShown;

void AdvanceAnimatedIcon(TaskEntry *a0, void *a1);
void CreateSlideButtons(s32 a0);
void StartSlideButtonsOut(void);
int GetButtonResult(void);
void SetButtonResultIfNone(s32 a0);
void SetButtonResult(s32 a0);
BOOL IsSlideButtonsNotSlidingOut(void);
void EnableButtonTouch(void);
void DisableButtonTouch(void);
void SetSlideButtonsY(s32 a0);
void AdvanceSlideButtonsIn(TaskEntry *a0, void *a1);
void AdvanceSlideButtonsWait(TaskEntry *a0, void *a1);
void AdvanceButtonTouch(TaskEntry *a0, void *a1);
void AdvanceSlideButtonsOut(TaskEntry *a0, void *a1);
void ReleaseSlideButtons(TaskEntry *a0, void *a1);
void AdvanceButtonReset(TaskEntry *a0, void *a1);
void ClearSubScreenMessageShown(void);
s32 ShowSubScreenMessage(s32 a0, s32 a1, s32 a2);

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

extern const u8 gAnimatedIconPalettes[];
extern struct AnimatedIcon *gAnimatedIcon;

TaskEntry *CreateAnimatedIcon(s32 a0);

void ReleaseAnimatedIcon(void);

#ifdef __cplusplus
}
#endif
