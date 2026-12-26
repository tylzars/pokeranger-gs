#include "ov004/code_0227e120.h"
#include "ov004/code_02291ae4.h"
#include "cache_flush_and_invalidate.h"
#include "registers.h"
#include "ov004/messages.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02297538.h"
#include "ov004/code_02298698.h"
#include "types.h"
#include "code_020744a4.h"
#include "code_02079d64.h"
#include "code_020788a0.h"
#include "code_02078944.h"
#include "code_02085554.h"
#include "code_0208e2f0.h"
#include "display_blend_affine_setup.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_02281d94_ov004.h"
#include "ov004/code_02292d30.h"
#include "gx_inlines.h"

u8 data_ov004_022afe30[10] = {8, 0, 8, 0, 1, 1, 0, 0, 1, 1};

const u16 data_ov004_022afe3a[4] = {4, 0x1d, 0xfc, 0x44};
const u16 data_ov004_022afe74[6][2] = {{0xd8, 0x50}, {0xd8, 0x50}, {0xe6, 0x4f},
                                       {0xe6, 0x4f}, {0xe6, 0x48}, {0xda, 0x5c}};
const u8 data_ov004_022afee4[6] = {0, 0, 0x46, 0x46, 0x4f, 0x2f};

void func_ov004_022921c8(u32 a0, s32 a1, u8 a2, u32 a3, u32 a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    MessageFile *v7;
    void *v8;
    s32 v10;
    s32 v11;
    u8 *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    MessageBox *v16;
    u8 b28[8];
    s32 b24;

    v1 = data_ov004_022afe30[5];
    v2 = data_ov004_022afe30[6];
    v3 = data_ov004_022afe30[7];
    v4 = data_ov004_022afe30[8];
    v5 = data_ov004_022afe30[9];
    b28[0] = data_ov004_022afe30[4];
    v7 = data_ov004_022f19d8;
    b28[1] = v1;
    b28[2] = v2;
    b28[3] = v3;
    b28[4] = v4;
    b28[5] = v5;
    v8 = GetMessageEntryAndWriteDigit(v7, a0, a3, a4);
    gMessageBox = (MessageBox *) func_ov004_022975e8(0x20, 4);
    gMessageBox->mKind = a1;
    gMessageBox->mResult = -2;
    gMessageBox->mAdjustBrightness = a2;
    G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x1f, 0);
    gMessageBox->mBox = CreateOamRangeFromNceImage(0, data_ov004_022afee4[a1], 0);
    func_ov004_02296274(gMessageBox->mBox, -1, 0x100, 0);
    func_ov004_02296364(gMessageBox->mBox, -1, 0);
    v10 = 0;
    v11 = data_ov004_022afeec[a1];
    if (v11 > 0) {
        v12 = (u8 *) data_ov004_022afe56[a1];
        v13 = 0;
        do {
            v14 = *v12;
            v12++;
            gMessageBox->mButtons[v10] = CreateOamRangeFromNceImage(0, v14, 0);
            func_ov004_02296274(gMessageBox->mButtons[v10], -1, 0x100, v13);
            func_ov004_02296364(gMessageBox->mButtons[v10], -1, 0);
            v10++;
            v15 = ((u8 *) data_ov004_022afeec)[a1];
        } while (v10 < v15);
    }
    gMessageBox->mTextCanvas = func_ov004_02296af4(0, 0x20, 0xc, 1, &b24, 0);
    gMessageBox->mText = func_ov004_02295f60(0, b24, 0);
    func_ov004_0229701c((struct Unkov004_02296dfc *) gMessageBox->mTextCanvas, 0, 0, data_ov004_022afe74[a1][0],
                        data_ov004_022afe74[a1][1], 2, func_ov004_0227dd8c(), v8);
    v16 = gMessageBox;
    func_ov004_022970f0((struct ObjTextCanvas *) v16->mTextCanvas, 0x100, 0, v16->mText, 0);
    WriteWinInOutBits(0, 0, 0x1f, 0);
    WriteWinInOutBits(0, 1, 0x1f, b28[gMessageBox->mKind]);
    WriteWinInOutBits(0, 3, 0x1f, 1);
    WriteWinRect(0, 1, data_ov004_022afe3a);
    PlaceMessageBox(0xc0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x6000;
    if (a2 != 0) {
        gMessageBox->mTask = func_ov004_022988b4(1, AdvanceMessageBoxBrightnessDown, NULL, 0x78);
        return;
    }
    gMessageBox->mTask = func_ov004_022988b4(1, AdvanceMessageBoxSlideIn, NULL, 0x78);
}

const u8 data_ov004_022afeec[5] = {0x2, 0x1, 0x2, 0x1, 0x2};

TaskEntry *func_ov004_022988b4(u32 a0, TaskCallback a1, void *a2, u32 a3);
void func_ov004_0229895c(u32 a0, TaskEntry *a1);

void AdvanceMessageBoxCloseWait(TaskEntry *taskEntry, void *arg);

void CloseMessageBox(void) {
    func_ov004_0229895c(0, gMessageBox->mTask);
    gMessageBox->mTask = func_ov004_022988b4(1, AdvanceMessageBoxCloseWait, NULL, 0x78);
}

int GetMessageBoxResult(void) {
    return gMessageBox->mResult;
}

BOOL func_ov004_0229254c(void) {
    s32 v1;

    if (gMessageBox) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

void func_ov004_02298954(TaskEntry *a0, TaskCallback a1);

void AdvanceMessageBoxSlideIn(TaskEntry *task, void *arg);

void AdvanceMessageBoxBrightnessDown(TaskEntry *taskEntry, void *arg) {
    gMessageBox->mBrightness--;
    G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, gMessageBox->mBrightness);
    if (gMessageBox->mBrightness <= -12) {
        func_ov004_02298954(taskEntry, AdvanceMessageBoxSlideIn);
    }
}

const struct MessageBoxKeyResult data_ov004_022afe4c[5] = {{1, 0}, {0, -1}, {1, 0}, {0, -1}, {1, 0}};
const u16 data_ov004_022afe60[5][2] = {{0x6c, 0x10}, {0x6c, 0x10}, {0x78, 0x10}, {0x78, 0x10}, {0x78, 0x10}};

void func_ov004_0229269c(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    Rect b0;
    s32 v5;
    MessageBox *v6;
    MessageBox *v7;
    MessageBox *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;

    v1 = 0;
    v2 = gMessageBox->mKind;
    v3 = data_ov004_022afeec[v2];
    if (v3 > 0) {
        do {
            ComputeRectFromOriginAndSize(&data_ov004_022afebc[v2].mPositions[data_ov004_022afe42[v2].mSlots[v1]].mX,
                                         (u16 *) data_ov004_022afe60[v2], &b0);
            if (IsTouchPressedInRect(&b0)) {
                gMessageBox->mResult = v1;
                break;
            }
            v1++;
            v2 = gMessageBox->mKind;
            v5 = data_ov004_022afeec[v2];
        } while (v1 < v5);
    }
    if (AreKeysPressed(1)) {
        v6 = gMessageBox;
        v6->mResult = data_ov004_022afe4c[v6->mKind].mKeyMask1Result;
    }
    if (AreKeysPressed(2)) {
        v7 = gMessageBox;
        v7->mResult = data_ov004_022afe4c[v7->mKind].mKeyMask2Result;
    }
    v8 = gMessageBox;
    v9 = 0;
    v10 = data_ov004_022afeec[v8->mKind];
    if (v10 > 0) {
        v11 = v8->mResult;
        do {
            if (v9 == v11) {
                func_ov004_02292a98(v9);
                return;
            }
            v9++;
            v12 = data_ov004_022afeec[v8->mKind];
        } while (v9 < v12);
    }
    v8->mResult = -1;
}

void AdvanceMessageBoxSlideIn(TaskEntry *a0, void *a1) {
    s32 b0;
    s32 b1;

    GetOamRangeEntryPosition(gMessageBox->mBox, 0, &b0, &b1);
    b1 -= 0xc;
    if (b1 > data_ov004_022afe8c[gMessageBox->mKind][1]) {
        PlaceMessageBox(b1);
        return;
    }
    PlaceMessageBox(data_ov004_022afe8c[gMessageBox->mKind][1]);
    if (gMessageBox->mKind == 5) {
        gMessageBox->mTask = func_ov004_022988b4(0, AdvanceMessageBoxTimed, NULL, 0x78);
    } else {
        gMessageBox->mTask = func_ov004_022988b4(0, func_ov004_0229269c, NULL, 0x78);
    }
    func_ov004_0229895c(1, a0);
}

const struct MessageBoxButtonOrder data_ov004_022afe42[5] = {
    {{0x0, 0x1}}, {{0x1, 0x0}}, {{0x0, 0x1}}, {{0x1, 0x0}}, {{0x0, 0x1}}};

TaskEntry *func_ov004_022988b4(u32 a0, TaskCallback a1, void *a2, u32 a3);
void func_ov004_0229895c(u32 a0, TaskEntry *a1);

void AdvanceMessageBoxCloseWait(TaskEntry *taskEntry, void *arg);

void AdvanceMessageBoxTimed(TaskEntry *task, void *arg) {
    gMessageBox->mResult = -1;
    gMessageBox->mTimedFrames++;
    if (gMessageBox->mTimedFrames >= MESSAGE_BOX_TIMED_FRAMES) {
        func_ov004_0229895c(0, task);
        gMessageBox->mTask = func_ov004_022988b4(1, AdvanceMessageBoxCloseWait, NULL, 0x78);
    }
}

const u16 data_ov004_022afea4[6][2] = {{0xea, 0x72}, {0xea, 0x72}, {0xf8, 0x70},
                                       {0xf8, 0x70}, {0x64, 0x70}, {0xea, 0x72}};
const u16 data_ov004_022afe8c[6][2] = {{0xb, 0x27}, {0xb, 0x27}, {4, 0x4c}, {4, 0x4c}, {4, 0x54}, {0xb, 0x27}};

void PlaceMessageBox(s32 a0) {
    s32 i;
    s32 v1;
    s32 v3;
    s32 v2;
    s32 v4;
    s32 v5;
    u16 b4[4];

    func_ov004_02296274(gMessageBox->mBox, -1, data_ov004_022afe8c[gMessageBox->mKind][0], a0);
    func_ov004_02296274(gMessageBox->mText, -1, data_ov004_022afe8c[gMessageBox->mKind][0] + 8, a0 + 8);
    ClipOamRangeAboveY(gMessageBox->mBox, a0);
    ClipOamRangeAboveY(gMessageBox->mText, a0);
    for (i = 0; i < data_ov004_022afeec[gMessageBox->mKind]; i++) {
        v1 = data_ov004_022afe42[gMessageBox->mKind].mSlots[i];
        func_ov004_02296274(gMessageBox->mButtons[i], -1, data_ov004_022afebc[gMessageBox->mKind].mPositions[v1].mX,
                            a0 + data_ov004_022afebc[gMessageBox->mKind].mPositions[v1].mY -
                                data_ov004_022afe8c[gMessageBox->mKind][1]);
        ClipOamRangeAboveY(gMessageBox->mButtons[i], a0);
    }
    v3 = a0 & 0xff;
    if (v3 >= 0xc0) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v3 + data_ov004_022afea4[gMessageBox->mKind][1];
    }
    v4 = data_ov004_022afe8c[gMessageBox->mKind][0];
    v5 = data_ov004_022afea4[gMessageBox->mKind][0];
    if (v2 > 0xc0) {
        v2 = 0xc0;
    }
    SetRectCorners(v4, v3, v4 + v5, v2, b4);
    WriteWinRect(0, 0, b4);
}

const struct MessageBoxButtonLayout data_ov004_022afebc[5] = {{{{0x10, 0x84}, {0x84, 0x84}}},
                                                              {{{0x10, 0x84}, {0x84, 0x84}}},
                                                              {{{0x9, 0xa7}, {0x83, 0xa7}}},
                                                              {{{0x9, 0xa7}, {0x83, 0xa7}}},
                                                              {{{0x9, 0xa7}, {0x83, 0xa7}}}};

u8 func_ov004_02296148(OamRange *range);
void GetOamRangeEntryPosition(OamRange *range, int index, s32 *xPos, s32 *yPos);
void func_ov004_02296150(OamRange *range, s32 index, u32 effect, u32 affineIndex);

void ClipOamRangeAboveY(OamRange *range, s32 minY) {
    s32 entryCount;
    s32 entryIndex;
    s32 xPos;
    s32 yPos;
    s32 effect;

    entryCount = func_ov004_02296148(range);
    for (entryIndex = 0; entryIndex < entryCount; entryIndex++) {
        GetOamRangeEntryPosition(range, entryIndex, &xPos, &yPos);
        if (yPos >= minY && yPos < 0xc0) {
            effect = 0;
        } else {
            effect = 0x200;
        }
        func_ov004_02296150(range, entryIndex, effect, 0);
    }
}

const u8 data_ov004_022afe56[5][2] = {{0x1b, 0x19}, {0x57, 0x0}, {0x23, 0x1d}, {0x59, 0x0}, {0x23, 0x1d}};

void func_ov004_02292a98(s32 a0) {
    MessageBox *v1;
    s32 v2;
    s32 v3;

    func_ov004_0229644c(0, data_ov004_022afe56[gMessageBox->mKind][a0] + 1,
                        GetOamRangeEntry(gMessageBox->mButtons[a0], 0));
    v1 = gMessageBox;
    v2 = v1->mKind;
    v3 = data_ov004_022afe42[v2].mSlots[a0];
    func_ov004_02296274(v1->mButtons[a0], -1, data_ov004_022afebc[v2].mPositions[v3].mX,
                        data_ov004_022afebc[v2].mPositions[v3].mY);
    func_ov004_02296364(gMessageBox->mButtons[a0], -1, 0);
}

void func_ov004_02298954(TaskEntry *a0, TaskCallback a1);

void GetOamRangeEntryPosition(OamRange *range, int index, s32 *xPos, s32 *yPos);
void PlaceMessageBox(s32 yPos);

void AdvanceMessageBoxCloseWait(TaskEntry *taskEntry, void *arg) {
    gMessageBox->mCloseWaitFrames++;
    if (gMessageBox->mCloseWaitFrames >= MESSAGE_BOX_CLOSE_WAIT_FRAMES) {
        func_ov004_02298954(taskEntry, AdvanceMessageBoxSlideOut);
    }
}

void AdvanceMessageBoxSlideOut(TaskEntry *taskEntry, void *arg) {
    s32 xPos;
    s32 yPos;

    GetOamRangeEntryPosition(gMessageBox->mBox, 0, &xPos, &yPos);
    yPos += 0xc;
    PlaceMessageBox(yPos);
    if (yPos >= 192) {
        if (gMessageBox->mAdjustBrightness != 0) {
            func_ov004_02298954(taskEntry, AdvanceMessageBoxBrightnessUp);
            return;
        }
        func_ov004_02298954(taskEntry, AdvanceMessageBoxRelease);
    }
}

void AdvanceMessageBoxBrightnessUp(TaskEntry *taskEntry, void *arg) {
    gMessageBox->mBrightness++;
    G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, gMessageBox->mBrightness);
    if (gMessageBox->mBrightness >= 0) {
        func_ov004_02298954(taskEntry, AdvanceMessageBoxRelease);
    }
}

MessageBox *gMessageBox;

void AdvanceMessageBoxRelease(TaskEntry *task, void *arg) {
    s32 i;

    GX_SetVisibleWnd(0);
    func_ov004_022960bc(gMessageBox->mBox);
    func_ov004_022960bc(gMessageBox->mText);
    for (i = 0; i < data_ov004_022afeec[gMessageBox->mKind]; i++) {
        if (gMessageBox->mButtons[i]) {
            func_ov004_022960bc(gMessageBox->mButtons[i]);
        }
    }
    func_ov004_02296bd0((struct ObjTextCanvas *) gMessageBox->mTextCanvas);
    func_ov004_0229895c(1, task);
    FreeExpHeapBlockAndClearPointer(&gMessageBox);
}
