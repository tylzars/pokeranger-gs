#include "ov004/messages.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0227d1c8.h"
#include "registers.h"
#include "code_020757a8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02297538.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_02298698.h"
#include "types.h"
#include "code_020724c8.h"

const struct ObjectPosition gSlideButtonOrigins[2] = {{8, 172}, {132, 172}};

const u16 gSlideButtonSize[2] = {0x78, 0x10};
const struct Unkov004_022af48a gSlideButtonPositionIndices[7] = {{{0, 1}}, {{0, 0}}, {{0, 0}}, {{0, 1}},
                                                                 {{1, 0}}, {{1, 0}}, {{0, 1}}};
const struct Unkov004_022af47c gSlideButtonImages[7] = {{{0x27, 0x1f}}, {{0x25, 0}}, {{0x27, 0}},   {{0x23, 0x1d}},
                                                        {{0x21, 0}},    {{0x59, 0}}, {{0x27, 0x21}}};
const u8 gSlideButtonCounts[24] = {2,    1, 1,    2, 1,   1, 2,    0, 0xd,  0, 0x3c, 0,
                                   0xe6, 0, 0x5e, 0, 0xd, 0, 0x28, 0, 0xe6, 0, 0x70, 0};
struct SlideButtons *gSlideButtons;

void CreateSlideButtons(s32 a0) {
    s32 v1;
    s32 v3;

    v1 = gSlideButtonCounts[a0];
    gSlideButtons = (struct SlideButtons *) AllocZeroedExpHeapBlock(0x1c, 4);
    gSlideButtons->mButtonResult = -2;
    gSlideButtons->mKind = a0;
    for (v3 = 0; v3 < v1; v3++) {
        gSlideButtons->mButtons[v3] = CreateOamRangeFromNceImage(0, gSlideButtonImages[a0].mUnk_00[v3], 1);
        SetOamRangePriority(gSlideButtons->mButtons[v3], -1, 1);
    }
    gSlideButtons->mSlideRange = CreateOamRangeFromNceImage(0, 1, 1);
    SetOamRangePriority(gSlideButtons->mSlideRange, -1, 1);
    SetSlideButtonsY(0xc0);
    gSlideButtons->mStepTask = AddTask(0, AdvanceSlideButtonsIn, NULL, 0x78);
}

void StartSlideButtonsOut(void) {
    gSlideButtons->mSlidingOut = 1;
    SetTaskCallback(gSlideButtons->mStepTask, AdvanceSlideButtonsOut);
}

int GetButtonResult(void) {
    return gSlideButtons->mButtonResult;
}

void SetButtonResultIfNone(s32 a0) {
    struct SlideButtons *v1;

    v1 = gSlideButtons;
    if (v1->mButtonResult == -1) {
        v1->mButtonResult = a0;
    }
}

void SetButtonResult(s32 a0) {
    gSlideButtons->mButtonResult = a0;
}

BOOL IsSlideButtonsNotSlidingOut(void) {
    struct SlideButtons *v1;
    s32 v2;

    v1 = gSlideButtons;
    if (!v1) {
        return 1;
    }
    if (v1->mSlidingOut == 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

void EnableButtonTouch(void) {
    gSlideButtons->mTouchDisabled = 0;
}

void DisableButtonTouch(void) {
    gSlideButtons->mTouchDisabled = 1;
}

void SetSlideButtonsY(s32 a0) {
    struct SlideButtons *v1;
    s32 v2;
    s32 v3;
    struct SlideButtons *v4;

    v1 = gSlideButtons;
    v2 = gSlideButtonCounts[v1->mKind];
    SetOamRangePosition(v1->mSlideRange, -1, 0, a0);
    v3 = 0;
    if (v2 <= 0) {
        return;
    }
    do {
        v4 = gSlideButtons;
        SetOamRangePosition(v4->mButtons[v3], -1,
                            gSlideButtonOrigins[gSlideButtonPositionIndices[v4->mKind].mUnk_00[v3]].mX, a0 + 4);
        v3++;
    } while (v3 < v2);
}

void AdvanceSlideButtonsIn(TaskEntry *a0, void *a1) {
    s32 x;
    s32 y;

    GetOamRangeEntryPosition(gSlideButtons->mSlideRange, 0, &x, &y);
    y -= 4;
    SetSlideButtonsY(y);
    if (y > 0xa8) {
        return;
    }
    SetSlideButtonsY(0xa8);
    SetTaskCallback(a0, AdvanceSlideButtonsWait);
}

void AdvanceSlideButtonsWait(TaskEntry *a0, void *a1) {
    struct SlideButtons *v1;
    struct SlideButtons *v2;

    gSlideButtons->mButtonResult = -1;
    v1 = gSlideButtons;
    v1->mStepFrames = v1->mStepFrames + 1;
    v2 = gSlideButtons;
    if (v2->mStepFrames < 4) {
        return;
    }
    v2->mStepFrames = 0;
    SetTaskCallback(a0, AdvanceButtonTouch);
}

void AdvanceButtonTouch(TaskEntry *a0, void *a1) {
    struct SlideButtons *v1;
    s32 v2;
    s32 v3;
    struct SlideButtons *v5;
    s32 v6;
    struct SlideButtons *v7;
    s32 v8;
    struct SlideButtons *v9;
    struct SlideButtons *v10;
    Rect b0;

    v1 = gSlideButtons;
    v2 = gSlideButtonCounts[v1->mKind];
    if (v1->mTouchDisabled == 0) {
        if (v1->mButtonResult != -1) {
            return;
        }
        v3 = 0;
        if (v2 > 0) {
            do {
                ComputeRectFromOriginAndSize(
                    &gSlideButtonOrigins[gSlideButtonPositionIndices[gSlideButtons->mKind].mUnk_00[v3]].mX,
                    gSlideButtonSize, &b0);
                if ((IsTouchPressedInRect(&b0)) != 0) {
                    v5 = gSlideButtons;
                    if (v5->mResetTask != 0) {
                        break;
                    }
                    v6 = gSlideButtonImages[v5->mKind].mUnk_00[v3];
                    CopyNceImageToOamEntries(0, v6 + 1, (GetOamRangeEntry(v5->mButtons[v3], 0)));
                    v7 = gSlideButtons;
                    v8 = gSlideButtonPositionIndices[v7->mKind].mUnk_00[v3];
                    SetOamRangePosition(v7->mButtons[v3], -1, gSlideButtonOrigins[v8].mX, gSlideButtonOrigins[v8].mY);
                    SetOamRangePriority(gSlideButtons->mButtons[v3], -1, 1);
                    gSlideButtons->mResetTask = AddTask(0, AdvanceButtonReset, NULL, 0x6e);
                    v9 = gSlideButtons;
                    v9->mButtonResult = v3;
                    return;
                }
                v3++;
            } while (v3 < v2);
        }
    }
    v10 = gSlideButtons;
    v10->mButtonResult = -1;
}

void AdvanceSlideButtonsOut(TaskEntry *a0, void *a1) {
    s32 x;
    s32 y;

    GetOamRangeEntryPosition(gSlideButtons->mSlideRange, 0, &x, &y);
    y += 4;
    SetSlideButtonsY(y);
    if (y < 0xc0) {
        return;
    }
    SetTaskCallback(a0, ReleaseSlideButtons);
}

void ReleaseSlideButtons(TaskEntry *a0, void *a1) {
    TaskEntry *v1;
    s32 v2;
    OamRange *v3;

    RequestTaskRemoval(0, a0);
    v1 = gSlideButtons->mResetTask;
    if (v1 != 0) {
        RequestTaskRemoval(0, v1);
    }
    for (v2 = 0; v2 < 2; v2++) {
        v3 = gSlideButtons->mButtons[v2];
        if (v3 != 0) {
            DeleteOamRange(v3);
        }
    }
    DeleteOamRange(gSlideButtons->mSlideRange);
    FreeExpHeapBlockAndClearPointer(&gSlideButtons);
}

void AdvanceButtonReset(TaskEntry *a0, void *a1) {
    TaskEntry *v11;
    TaskEntry *v1;
    struct SlideButtons *v8;
    s32 v5;
    s32 v7;
    s32 v6;
    struct SlideButtons *v3;
    s32 v4;
    s32 v9;
    struct SlideButtons *v10;
    struct SlideButtons *v2;

    v1 = a0;
    v2 = gSlideButtons;
    v2->mStepFrames = v2->mStepFrames + 1;
    v3 = gSlideButtons;
    if (v3->mStepFrames < 0x10) {
        return;
    }
    v4 = 0;
    v5 = gSlideButtonCounts[v3->mKind];
    if (v5 > 0) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = gSlideButtons;
            v9 = gSlideButtonImages[v8->mKind].mUnk_00[v4];
            CopyNceImageToOamEntries(v7, v9, (GetOamRangeEntry(v8->mButtons[v4], v6)));
            SetOamRangePriority(gSlideButtons->mButtons[v4], -1, 1);
            v4++;
        } while (v4 < v5);
    }
    SetSlideButtonsY(0xa8);
    gSlideButtons->mStepFrames = 0;
    gSlideButtons->mButtonResult = -1;
    v10 = gSlideButtons;
    if (v10->mResetTask == 0) {
        return;
    }
    v11 = v1;
    v10->mResetTask = 0;
    RequestTaskRemoval(0, v11);
}
