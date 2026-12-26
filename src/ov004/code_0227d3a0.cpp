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

const struct ObjectPosition data_ov004_022af474[2] = {{8, 172}, {132, 172}};

const u16 data_ov004_022af470[2] = {0x78, 0x10};
const struct Unkov004_022af48a data_ov004_022af48a[7] = {{{0, 1}}, {{0, 0}}, {{0, 0}}, {{0, 1}},
                                                         {{1, 0}}, {{1, 0}}, {{0, 1}}};
const struct Unkov004_022af47c data_ov004_022af47c[7] = {{{0x27, 0x1f}}, {{0x25, 0}}, {{0x27, 0}},   {{0x23, 0x1d}},
                                                         {{0x21, 0}},    {{0x59, 0}}, {{0x27, 0x21}}};
const u8 data_ov004_022af498[24] = {2,    1, 1,    2, 1,   1, 2,    0, 0xd,  0, 0x3c, 0,
                                    0xe6, 0, 0x5e, 0, 0xd, 0, 0x28, 0, 0xe6, 0, 0x70, 0};
struct SlideButtons *data_ov004_022f1948;

void func_ov004_0227d3a0(s32 a0) {
    s32 v1;
    s32 v3;

    v1 = data_ov004_022af498[a0];
    data_ov004_022f1948 = (struct SlideButtons *) func_ov004_022975e8(0x1c, 4);
    data_ov004_022f1948->mButtonResult = -2;
    data_ov004_022f1948->mKind = a0;
    for (v3 = 0; v3 < v1; v3++) {
        data_ov004_022f1948->mButtons[v3] = CreateOamRangeFromNceImage(0, data_ov004_022af47c[a0].mUnk_00[v3], 1);
        func_ov004_02296364(data_ov004_022f1948->mButtons[v3], -1, 1);
    }
    data_ov004_022f1948->mSlideRange = CreateOamRangeFromNceImage(0, 1, 1);
    func_ov004_02296364(data_ov004_022f1948->mSlideRange, -1, 1);
    func_ov004_0227d56c(0xc0);
    data_ov004_022f1948->mStepTask = func_ov004_022988b4(0, func_ov004_0227d600, NULL, 0x78);
}

void func_ov004_0227d498(void) {
    data_ov004_022f1948->mSlidingOut = 1;
    func_ov004_02298954(data_ov004_022f1948->mStepTask, func_ov004_0227d848);
}

int func_ov004_0227d4c8(void) {
    return data_ov004_022f1948->mButtonResult;
}

void func_ov004_0227d4dc(s32 a0) {
    struct SlideButtons *v1;

    v1 = data_ov004_022f1948;
    if (v1->mButtonResult == -1) {
        v1->mButtonResult = a0;
    }
}

void func_ov004_0227d4fc(s32 a0) {
    data_ov004_022f1948->mButtonResult = a0;
}

BOOL func_ov004_0227d510(void) {
    struct SlideButtons *v1;
    s32 v2;

    v1 = data_ov004_022f1948;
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

void func_ov004_0227d53c(void) {
    data_ov004_022f1948->mTouchDisabled = 0;
}

void func_ov004_0227d554(void) {
    data_ov004_022f1948->mTouchDisabled = 1;
}

void func_ov004_0227d56c(s32 a0) {
    struct SlideButtons *v1;
    s32 v2;
    s32 v3;
    struct SlideButtons *v4;

    v1 = data_ov004_022f1948;
    v2 = data_ov004_022af498[v1->mKind];
    func_ov004_02296274(v1->mSlideRange, -1, 0, a0);
    v3 = 0;
    if (v2 <= 0) {
        return;
    }
    do {
        v4 = data_ov004_022f1948;
        func_ov004_02296274(v4->mButtons[v3], -1, data_ov004_022af474[data_ov004_022af48a[v4->mKind].mUnk_00[v3]].mX,
                            a0 + 4);
        v3++;
    } while (v3 < v2);
}

void func_ov004_0227d600(TaskEntry *a0, void *a1) {
    s32 x;
    s32 y;

    GetOamRangeEntryPosition(data_ov004_022f1948->mSlideRange, 0, &x, &y);
    y -= 4;
    func_ov004_0227d56c(y);
    if (y > 0xa8) {
        return;
    }
    func_ov004_0227d56c(0xa8);
    func_ov004_02298954(a0, func_ov004_0227d66c);
}

void func_ov004_0227d66c(TaskEntry *a0, void *a1) {
    struct SlideButtons *v1;
    struct SlideButtons *v2;

    data_ov004_022f1948->mButtonResult = -1;
    v1 = data_ov004_022f1948;
    v1->mStepFrames = v1->mStepFrames + 1;
    v2 = data_ov004_022f1948;
    if (v2->mStepFrames < 4) {
        return;
    }
    v2->mStepFrames = 0;
    func_ov004_02298954(a0, func_ov004_0227d6bc);
}

void func_ov004_0227d6bc(TaskEntry *a0, void *a1) {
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

    v1 = data_ov004_022f1948;
    v2 = data_ov004_022af498[v1->mKind];
    if (v1->mTouchDisabled == 0) {
        if (v1->mButtonResult != -1) {
            return;
        }
        v3 = 0;
        if (v2 > 0) {
            do {
                ComputeRectFromOriginAndSize(
                    &data_ov004_022af474[data_ov004_022af48a[data_ov004_022f1948->mKind].mUnk_00[v3]].mX,
                    data_ov004_022af470, &b0);
                if ((IsTouchPressedInRect(&b0)) != 0) {
                    v5 = data_ov004_022f1948;
                    if (v5->mResetTask != 0) {
                        break;
                    }
                    v6 = data_ov004_022af47c[v5->mKind].mUnk_00[v3];
                    func_ov004_0229644c(0, v6 + 1, (GetOamRangeEntry(v5->mButtons[v3], 0)));
                    v7 = data_ov004_022f1948;
                    v8 = data_ov004_022af48a[v7->mKind].mUnk_00[v3];
                    func_ov004_02296274(v7->mButtons[v3], -1, data_ov004_022af474[v8].mX, data_ov004_022af474[v8].mY);
                    func_ov004_02296364(data_ov004_022f1948->mButtons[v3], -1, 1);
                    data_ov004_022f1948->mResetTask = func_ov004_022988b4(0, func_ov004_0227d924, NULL, 0x6e);
                    v9 = data_ov004_022f1948;
                    v9->mButtonResult = v3;
                    return;
                }
                v3++;
            } while (v3 < v2);
        }
    }
    v10 = data_ov004_022f1948;
    v10->mButtonResult = -1;
}

void func_ov004_0227d848(TaskEntry *a0, void *a1) {
    s32 x;
    s32 y;

    GetOamRangeEntryPosition(data_ov004_022f1948->mSlideRange, 0, &x, &y);
    y += 4;
    func_ov004_0227d56c(y);
    if (y < 0xc0) {
        return;
    }
    func_ov004_02298954(a0, func_ov004_0227d8ac);
}

void func_ov004_0227d8ac(TaskEntry *a0, void *a1) {
    TaskEntry *v1;
    s32 v2;
    OamRange *v3;

    func_ov004_0229895c(0, a0);
    v1 = data_ov004_022f1948->mResetTask;
    if (v1 != 0) {
        func_ov004_0229895c(0, v1);
    }
    for (v2 = 0; v2 < 2; v2++) {
        v3 = data_ov004_022f1948->mButtons[v2];
        if (v3 != 0) {
            func_ov004_022960bc(v3);
        }
    }
    func_ov004_022960bc(data_ov004_022f1948->mSlideRange);
    FreeExpHeapBlockAndClearPointer(&data_ov004_022f1948);
}

void func_ov004_0227d924(TaskEntry *a0, void *a1) {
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
    v2 = data_ov004_022f1948;
    v2->mStepFrames = v2->mStepFrames + 1;
    v3 = data_ov004_022f1948;
    if (v3->mStepFrames < 0x10) {
        return;
    }
    v4 = 0;
    v5 = data_ov004_022af498[v3->mKind];
    if (v5 > 0) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = data_ov004_022f1948;
            v9 = data_ov004_022af47c[v8->mKind].mUnk_00[v4];
            func_ov004_0229644c(v7, v9, (GetOamRangeEntry(v8->mButtons[v4], v6)));
            func_ov004_02296364(data_ov004_022f1948->mButtons[v4], -1, 1);
            v4++;
        } while (v4 < v5);
    }
    func_ov004_0227d56c(0xa8);
    data_ov004_022f1948->mStepFrames = 0;
    data_ov004_022f1948->mButtonResult = -1;
    v10 = data_ov004_022f1948;
    if (v10->mResetTask == 0) {
        return;
    }
    v11 = v1;
    v10->mResetTask = 0;
    func_ov004_0229895c(0, v11);
}
