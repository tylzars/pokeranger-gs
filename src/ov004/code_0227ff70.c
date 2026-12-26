#include "ov004/code_0227e2c4.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_02297ef4_ov004.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02297538.h"
#include "ov004/code_02298698.h"
#include "ov004/task_input.h"
#include "types.h"
#include "ov004/code_0227ff70.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0229768c.h"
#include "ov004/sound_data.h"
#include "mi_memory.h"
#include "code_02079d64.h"
#include "code_020790cc.h"
#include "ov004/code_02278e8c.h"
#include "code_020792f0.h"
#include "ov004/code_02276b78.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_02282364.h"
#include "ov004/led_pattern_send.h"
#include "code_02073038.h"
#include "code_02078934.h"
#include "code_02078b28.h"
#include "code_02072fbc.h"
#include "code_0207d19c.h"
#include "code_02080800.h"
#include "ov004/code_022983fc.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_02296554.h"
#include "ov004/code_02274d3c_2.h"
#include "graphics_hardware_startup.h"
#include "code_020744a4.h"
#include "code_0207f908.h"
#include "ov004/code_02296694.h"
#include "ov004/ap_store.h"
#include "code_0226f19c.h"
#include "ov004/code_02290e18.h"
#include "registers.h"

const u16 gEditAddrKeyboardKeyTexts[13] = {0x37, 0x38, 0x39, 0x34, 0x35, 0x36, 0x31, 0x32, 0x33, 0x30, 0x20, 0x20, 0};
const u8 gEditAddrKeyboardExtraKeyImages[4] = {0x37, 0x38};
const u8 gEditAddrKeyboardRow4KeyImages[4] = {0x3c, 0x3d};

void CreateEditAddrKeyboard(void) {
    s32 i;
    s32 k;
    s32 j;
    OriginSizeRect r;
    s32 bg;
    u16 b20[2];
    *(struct Unkov004_0227ff70X *) &r = gEditAddrKeyboardDigitKeySize.mUnk_20;
    r.mWidth = 0x1c;
    r.mHeight = 0x14;
    gEditAddrKeyboard = (EditAddrKeyboard *) AllocZeroedExpHeapBlock(0x6c, 4);
    gEditAddrKeyboard->mInput = 0x1f;
    gEditAddrKeyboard->mCursorKeyIndex = 0;
    gEditAddrKeyboard->mRemoveCharEnabled = 1;
    gEditAddrKeyboard->mAddCharEnabled = 1;
    gEditAddrKeyboard->mNextGroupEnabled = 1;
    for (i = 0; i < 0xa; i++) {
        gEditAddrKeyboard->mDigitKeys[i] = CreateOamEntryFromNceImage(0, 0x36);
        gEditAddrKeyboard->mDigitKeys[i]->mAttr01 = (gEditAddrKeyboard->mDigitKeys[i]->mAttr01 & 0xc1fffcff) | 0x200;
        gEditAddrKeyboard->mDigitKeys[i]->mAttr2 = (gEditAddrKeyboard->mDigitKeys[i]->mAttr2 & ~0xc00) | 0xc00;
    }
    for (i = 0; i < 2; i++) {
        gEditAddrKeyboard->mExtraKeys[i] = CreateOamEntryFromNceImage(0, gEditAddrKeyboardExtraKeyImages[i]);
        gEditAddrKeyboard->mExtraKeys[i]->mAttr01 = (gEditAddrKeyboard->mExtraKeys[i]->mAttr01 & 0xc1fffcff) | 0x200;
        gEditAddrKeyboard->mExtraKeys[i]->mAttr2 = (gEditAddrKeyboard->mExtraKeys[i]->mAttr2 & ~0xc00) | 0xc00;
    }
    for (i = 0; i < 2; i++) {
        gEditAddrKeyboard->mRow4Keys[i] = CreateOamRangeFromNceImage(0, gEditAddrKeyboardRow4KeyImages[i], 1);
        SetOamRangeEffect(gEditAddrKeyboard->mRow4Keys[i], -1, 0x200, 0);
        SetOamRangePriority(gEditAddrKeyboard->mRow4Keys[i], -1, 3);
    }
    b20[1] = 0;
    for (i = 0; i < 4; i++) {
        gEditAddrKeyboard->mRowTexts[i] = CreateObjTextCanvas(0, 0xc, 4, 0, &bg, 0);
        r.mX = 0;
        k = i * 3;
        for (j = 0; j < 3; j++, k++) {
            b20[0] = gEditAddrKeyboardKeyTexts[k];
            DrawCanvasTextRect((struct Unkov004_02296dfc *) gEditAddrKeyboard->mRowTexts[i], r.mX, r.mY, r.mWidth,
                               r.mHeight, 2, 0x480, b20);
            r.mX += 0x20;
        }
        gEditAddrKeyboard->mRowTextRanges[i] = CreateOamRange(0, bg, 0);
    }
    gEditAddrKeyboard->mCursor = CreateOamRangeFromNceImage(0, 0x44, 1);
    SetOamRangeEffect(gEditAddrKeyboard->mCursor, -1, 0x200, 0);
    SetOamRangePriority(gEditAddrKeyboard->mCursor, -1, 2);
    gEditAddrKeyboard->mStepTask = AddTask(0, AdvanceEditAddrKeyboardSlideInRow0, NULL, 0x78);
    SetEditAddrKeyboardRowY(0, 0xc0);
}

void SetTaskCallback(TaskEntry *a0, TaskCallback a1);

extern struct EditAddrKeyboard *gEditAddrKeyboard;
void AdvanceEditAddrKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void DeleteOamRange(OamRange *range);

void StartEditAddrKeyboardSlideOut(void) {
    DeleteOamRange(gEditAddrKeyboard->mCursor);
    SetTaskCallback(gEditAddrKeyboard->mStepTask, AdvanceEditAddrKeyboardSlideOutRow4);
}

u8 GetEditAddrKeyboardInput(void) {
    return gEditAddrKeyboard->mInput;
}

void SetEditAddrKeyboardRemoveCharEnabled(u8 canRemove) {
    gEditAddrKeyboard->mRemoveCharEnabled = canRemove;
}

void SetEditAddrKeyboardAddCharEnabled(u8 canAdd) {
    gEditAddrKeyboard->mAddCharEnabled = canAdd;
}

void SetEditAddrKeyboardNextGroupEnabled(u8 canNextGroup) {
    gEditAddrKeyboard->mNextGroupEnabled = canNextGroup;
}

s32 HasEditAddrKeyboard(void) {
    s32 v1;

    if (gEditAddrKeyboard) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

void AdvanceEditAddrKeyboardSlideInRow0(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;

    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[0], (u32 *) &v1, (u32 *) &v2);
    v2 = v2 - 0xc;
    if (v2 > 0x4c) {
        SetEditAddrKeyboardRowY(0, v2);
        return;
    }
    SetEditAddrKeyboardRowY(0, 0x4c);
    SetEditAddrKeyboardRowY(1, 0xc0);
    SetTaskCallback(a0, AdvanceEditAddrKeyboardSlideInRow1);
}

const Rect gTouchScreenRect = {0, 0, 0x100, 0xc0};

const struct ObjectPosition gEditAddrKeyboardExtraKeyPositions[2] = {{0x72, 0x91}, {0x92, 0x91}};
const struct ObjectPosition gEditAddrKeyboardRow4KeyPositions[2] = {{4, 0xaa}, {0x84, 0xaa}};

const u16 gEditAddrKeyboardExtraKeySize[2] = {0x1c, 0x14};
const u16 gEditAddrKeyboardRow4KeySize[14] = {0x78, 0x12, 0, 0, 0x302, 0x303, 1, 0, 0x200, 0, 0, 1, 0, 0};

void AdvanceEditAddrKeyboardSlideInRow1(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;

    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[3], (u32 *) &v1, (u32 *) &v2);
    v2 = v2 - 0xc;
    if (v2 > 0x63) {
        SetEditAddrKeyboardRowY(1, v2);
        return;
    }
    SetEditAddrKeyboardRowY(1, 0x63);
    SetEditAddrKeyboardRowY(2, 0xc0);
    SetTaskCallback(a0, AdvanceEditAddrKeyboardSlideInRow2);
}

void AdvanceEditAddrKeyboardSlideInRow2(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;

    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[6], (u32 *) &v1, (u32 *) &v2);
    v2 = v2 - 0xc;
    if (v2 > 0x7a) {
        SetEditAddrKeyboardRowY(2, v2);
        return;
    }
    SetEditAddrKeyboardRowY(2, 0x7a);
    SetEditAddrKeyboardRowY(3, 0xc0);
    SetTaskCallback(a0, AdvanceEditAddrKeyboardSlideInRow3);
}

void AdvanceEditAddrKeyboardSlideInRow3(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;

    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[9], (u32 *) &v1, (u32 *) &v2);
    v2 = v2 - 0xc;
    if (v2 > 0x91) {
        SetEditAddrKeyboardRowY(3, v2);
        return;
    }
    SetEditAddrKeyboardRowY(3, 0x91);
    SetEditAddrKeyboardRowY(4, 0xc0);
    SetTaskCallback(a0, AdvanceEditAddrKeyboardSlideInRow4);
}

void AdvanceEditAddrKeyboardSlideInRow4(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;

    GetOamRangeEntryPosition(gEditAddrKeyboard->mRow4Keys[0], 0, &v1, &v2);
    v2 = v2 - 0xc;
    if (v2 > 0xaa) {
        SetEditAddrKeyboardRowY(4, v2);
        return;
    }
    SetEditAddrKeyboardRowY(4, 0xaa);
    PlaceEditAddrKeyboardCursor();
    SetTaskCallback(a0, AdvanceEditAddrKeyboardInput);
}

void AdvanceEditAddrKeyboardInput(TaskEntry *task, void *arg) {
    AdvanceEditAddrKeyboardTouchPressed();
    AdvanceEditAddrKeyboardTouchReleased();
    AdvanceEditAddrKeyboardTouchDown();
    AdvanceEditAddrKeyboardKeys();
}

void AdvanceEditAddrKeyboardTouchPressed(void) {
    Rect b0;
    s32 i;

    if (!IsTouchPressedInRect(&gTouchScreenRect)) {
        return;
    }
    gEditAddrKeyboard->mPressedKeyIndex = -1;
    for (i = 0; i < 0xa; i++) {
        ComputeRectFromOriginAndSize(&gEditAddrKeyboardDigitKeyPositions[i].mX, gEditAddrKeyboardDigitKeySize.mUnk_00,
                                     &b0);
        if (IsTouchPressedInRect(&b0)) {
            if (gEditAddrKeyboard->mAddCharEnabled == 0) {
                StartSoundSeq(9);
                return;
            }
            StartSoundSeq(0);
            gEditAddrKeyboard->mPressedKeyIndex = i;
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        ComputeRectFromOriginAndSize(&gEditAddrKeyboardExtraKeyPositions[i].mX, gEditAddrKeyboardExtraKeySize, &b0);
        if (IsTouchPressedInRect(&b0)) {
            if ((i == 0 && gEditAddrKeyboard->mRemoveCharEnabled == 0) ||
                (i == 1 && gEditAddrKeyboard->mNextGroupEnabled == 0)) {
                StartSoundSeq(9);
                return;
            }
            StartSoundSeq(0);
            gEditAddrKeyboard->mPressedKeyIndex = i + 0xa;
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        ComputeRectFromOriginAndSize(&gEditAddrKeyboardRow4KeyPositions[i].mX, gEditAddrKeyboardRow4KeySize, &b0);
        if (IsTouchPressedInRect(&b0)) {
            StartSoundSeq(0);
            gEditAddrKeyboard->mPressedKeyIndex = i + 0xc;
            return;
        }
    }
}

void AdvanceEditAddrKeyboardTouchReleased(void) {
    Rect b0;
    s32 i;

    gEditAddrKeyboard->mInput = 0;
    if (!IsTouchReleasedInRect(&gTouchScreenRect)) {
        return;
    }
    for (i = 0; i < 0xa; i++) {
        ComputeRectFromOriginAndSize(&gEditAddrKeyboardDigitKeyPositions[i].mX, gEditAddrKeyboardDigitKeySize.mUnk_00,
                                     &b0);
        if (IsTouchReleasedInRect(&b0)) {
            if (gEditAddrKeyboard->mPressedKeyIndex != i) {
                return;
            }
            gEditAddrKeyboard->mInput = ((const u8 *) gEditAddrKeyboardDigitInputs)[i];
            gEditAddrKeyboard->mCursorKeyIndex = i;
            PlaceEditAddrKeyboardCursor();
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        ComputeRectFromOriginAndSize(&gEditAddrKeyboardExtraKeyPositions[i].mX, gEditAddrKeyboardExtraKeySize, &b0);
        if (IsTouchReleasedInRect(&b0)) {
            if (gEditAddrKeyboard->mPressedKeyIndex != i + 0xa) {
                return;
            }
            gEditAddrKeyboard->mInput = gEditAddrKeyboardExtraKeyInputs[i];
            gEditAddrKeyboard->mCursorKeyIndex = i + 0xa;
            PlaceEditAddrKeyboardCursor();
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        ComputeRectFromOriginAndSize(&gEditAddrKeyboardRow4KeyPositions[i].mX, gEditAddrKeyboardRow4KeySize, &b0);
        if (IsTouchReleasedInRect(&b0)) {
            if (gEditAddrKeyboard->mPressedKeyIndex != i + 0xc) {
                return;
            }
            gEditAddrKeyboard->mInput = gEditAddrKeyboardRow4KeyInputs[i];
            gEditAddrKeyboard->mCursorKeyIndex = i + 0xc;
            PlaceEditAddrKeyboardCursor();
            return;
        }
    }
}

void AdvanceEditAddrKeyboardTouchDown(void) {
    Rect b0;
    s32 i;

    if (IsTouchDownInRect(&gTouchScreenRect)) {
        for (i = 0; i < 0xa; i++) {
            ComputeRectFromOriginAndSize(&gEditAddrKeyboardDigitKeyPositions[i].mX,
                                         gEditAddrKeyboardDigitKeySize.mUnk_00, &b0);
            if (IsTouchDownInRect(&b0)) {
                if (gEditAddrKeyboard->mPressedKeyIndex != i) {
                    goto l1;
                }
                ChangeEditAddrKeyboardHighlight(i);
                goto l2;
            }
        }
        for (i = 0; i < 2; i++) {
            ComputeRectFromOriginAndSize(&gEditAddrKeyboardExtraKeyPositions[i].mX, gEditAddrKeyboardExtraKeySize, &b0);
            if (IsTouchDownInRect(&b0)) {
                if (gEditAddrKeyboard->mPressedKeyIndex != i + 0xa) {
                    goto l1;
                }
                ChangeEditAddrKeyboardHighlight(i + 0xa);
                if (i != 0) {
                    goto l2;
                }
                gEditAddrKeyboard->mRepeatCalls++;
                if (gEditAddrKeyboard->mRepeatCalls < 0x28) {
                    return;
                }
                if (gEditAddrKeyboard->mRemoveCharEnabled == 0) {
                    StartSoundSeq(9);
                    gEditAddrKeyboard->mPressedKeyIndex = -1;
                    return;
                }
                gEditAddrKeyboard->mInput = 0x10;
                gEditAddrKeyboard->mRepeatCalls -= 7;
                return;
            }
        }
        for (i = 0; i < 2; i++) {
            ComputeRectFromOriginAndSize(&gEditAddrKeyboardRow4KeyPositions[i].mX, gEditAddrKeyboardRow4KeySize, &b0);
            if (IsTouchDownInRect(&b0)) {
                if (gEditAddrKeyboard->mPressedKeyIndex != i + 0xc) {
                    goto l1;
                }
                ChangeEditAddrKeyboardHighlight(i + 0xc);
                goto l2;
            }
        }
    }
l1:
    ChangeEditAddrKeyboardHighlight(-1);
l2:
    gEditAddrKeyboard->mRepeatCalls = 0;
}

const u8 gEditAddrKeyboardRow4KeyInputs[2] = {0x12, 0x13};

const u8 gEditAddrKeyboardExtraKeyInputs[2] = {0x10, 0x11};

const char gEditAddrKeyboardDigitInputs[] = "7894561230";

extern struct EditAddrKeyboard *gEditAddrKeyboard;
void SetEditAddrKeyboardKeyHighlight(int keyIndex, int highlight);

void ChangeEditAddrKeyboardHighlight(int keyIndex) {
    if (keyIndex != gEditAddrKeyboard->mHighlightedKeyIndex) {
        SetEditAddrKeyboardKeyHighlight(keyIndex, 1);
        SetEditAddrKeyboardKeyHighlight(gEditAddrKeyboard->mHighlightedKeyIndex, 0);
        gEditAddrKeyboard->mHighlightedKeyIndex = keyIndex;
    }
}

const struct ObjectPosition gEditAddrKeyboardDigitKeyPositions[10] = {
    {82, 76}, {114, 76}, {146, 76}, {82, 99}, {114, 99}, {146, 99}, {82, 122}, {114, 122}, {146, 122}, {82, 145}};

const u8 gEditAddrKeyboardRow4HighlightValues[4] = {4, 5, 0, 0};
const u8 gEditAddrKeyboardKeyPalettes[4] = {2, 3, 0, 0};

void AdvanceEditAddrKeyboardKeys(void) {
    if (AreKeysPressedOrRepeated(0x20)) {
        MoveEditAddrKeyboardCursor(0);
    }
    if (AreKeysPressedOrRepeated(0x40)) {
        MoveEditAddrKeyboardCursor(1);
    }
    if (AreKeysPressedOrRepeated(0x10)) {
        MoveEditAddrKeyboardCursor(2);
    }
    if (AreKeysPressedOrRepeated(0x80)) {
        MoveEditAddrKeyboardCursor(3);
    }
    if (AreKeysPressed(1)) {
        s32 v1 = gEditAddrKeyboard->mCursorKeyIndex;
        if (v1 < 0xa) {
            if (gEditAddrKeyboard->mAddCharEnabled != 0) {
                gEditAddrKeyboard->mInput = ((const u8 *) gEditAddrKeyboardDigitInputs)[v1];
                return;
            }
            StartSoundSeq(9);
            return;
        }
        if (v1 - 0xa < 2) {
            if ((v1 - 0xa == 0 && gEditAddrKeyboard->mRemoveCharEnabled == 0) ||
                (v1 - 0xa == 1 && gEditAddrKeyboard->mNextGroupEnabled == 0)) {
                StartSoundSeq(9);
                return;
            }
            gEditAddrKeyboard->mInput = gEditAddrKeyboardExtraKeyInputs[v1 - 0xa];
            return;
        }
        gEditAddrKeyboard->mInput = gEditAddrKeyboardRow4KeyInputs[v1 - 0xc];
    }
    if (AreKeysPressedOrRepeated(2)) {
        if (gEditAddrKeyboard->mRemoveCharEnabled == 0) {
            if (gEditAddrKeyboard->mRemoveDisabledSoundPlayed != 0) {
                return;
            }
            StartSoundSeq(9);
            gEditAddrKeyboard->mRemoveDisabledSoundPlayed = 1;
            return;
        }
        gEditAddrKeyboard->mInput = 0x10;
        return;
    } else if (AreKeysReleased(2)) {
        gEditAddrKeyboard->mRemoveDisabledSoundPlayed = 0;
    }
}

static inline void SetEditAddrKeyboardRowY_inline(OamEntry *a) {
    a->mAttr01 = a->mAttr01 & 0xc1fffcff;
}

static inline void SetEditAddrKeyboardRowY_inline2(OamEntry *a, s32 x, s32 y) {
    a->mAttr01 = (a->mAttr01 & 0xfe00ff00) | (y & 0xff) | ((u32) (x << 23) >> 7);
}

static inline void SetEditAddrKeyboardRowY_inline3(s32 j, s32 x, s32 y) {
    SetEditAddrKeyboardRowY_inline(gEditAddrKeyboard->mDigitKeys[j]);
    SetEditAddrKeyboardRowY_inline2(gEditAddrKeyboard->mDigitKeys[j], x, y);
}

static inline void SetEditAddrKeyboardRowY_inline4(s32 j, s32 x, s32 y) {
    SetEditAddrKeyboardRowY_inline(gEditAddrKeyboard->mExtraKeys[j]);
    SetEditAddrKeyboardRowY_inline2(gEditAddrKeyboard->mExtraKeys[j], x, y);
}

// non-matching: order
void SetEditAddrKeyboardRowY(int a0, u32 a1) {
    Unk0227f360 b14 = {{3, 3, 3, 1, 0}};
    Unk0227f360 b9 = {{0, 0, 0, 1, 1}};
    Unk0227f360 b4 = {{0, 0, 0, 0, 2}};
    s32 j;
    s32 i;

    j = a0 * 3;
    for (i = 0; i < b14.mUnk_00[a0]; i++, j++) {
        SetEditAddrKeyboardRowY_inline3(j, gEditAddrKeyboardDigitKeyPositions[j].mX, a1);
    }
    if (a0 < 4) {
        ArrangeObjTextCanvasRange(gEditAddrKeyboard->mRowTexts[a0], gEditAddrKeyboardDigitKeyPositions[a0 * 3].mX, a1,
                                  gEditAddrKeyboard->mRowTextRanges[a0], 2);
    }
    for (i = 0; i < b9.mUnk_00[a0]; i++) {
        SetEditAddrKeyboardRowY_inline4(i, gEditAddrKeyboardExtraKeyPositions[i].mX, a1);
    }
    for (i = 0; i < b4.mUnk_00[a0]; i++) {
        SetOamRangeEffect(gEditAddrKeyboard->mRow4Keys[i], -1, 0, 0);
        SetOamRangePosition(gEditAddrKeyboard->mRow4Keys[i], -1, gEditAddrKeyboardRow4KeyPositions[i].mX, a1);
    }
}

static inline void SetEditAddrKeyboardKeyHighlight_inline(OamEntry *a, int b) {
    a->mAttr01 = a->mAttr01 & ~0xc00;
    a->mAttr2 = (a->mAttr2 & ~0xf000) | (b << 12);
}

void SetEditAddrKeyboardKeyHighlight(int a0, int a1) {
    if (a0 < 0) {
        return;
    }
    if (a0 < 0xa) {
        SetEditAddrKeyboardKeyHighlight_inline(gEditAddrKeyboard->mDigitKeys[a0], gEditAddrKeyboardKeyPalettes[a1]);
        return;
    }
    if (a0 - 0xa < 2) {
        SetEditAddrKeyboardKeyHighlight_inline(gEditAddrKeyboard->mExtraKeys[a0 - 0xa],
                                               gEditAddrKeyboardKeyPalettes[a1]);
        return;
    }
    SetOamRangeMode(gEditAddrKeyboard->mRow4Keys[a0 - 0xc], -1, 0, gEditAddrKeyboardRow4HighlightValues[a1]);
}

const struct ObjectPosition gEditAddrKeyboardCursorPositions[14] = {
    {0x50, 0x4a}, {0x70, 0x4a}, {0x90, 0x4a}, {0x50, 0x61}, {0x70, 0x61}, {0x90, 0x61}, {0x50, 0x78},
    {0x70, 0x78}, {0x90, 0x78}, {0x50, 0x8f}, {0x70, 0x8f}, {0x90, 0x8f}, {2, 0xa8},    {0x82, 0xa8}};
const struct Unkov004_022af892 gEditAddrKeyboardCursorMoves[14] = {
    {{2, 0xc, 1, 3}},   {{0, 0xd, 2, 4}},   {{1, 0xd, 0, 5}},   {{5, 0, 4, 6}},      {{3, 1, 5, 7}},
    {{4, 2, 3, 8}},     {{8, 3, 7, 9}},     {{6, 4, 8, 0xa}},   {{7, 5, 6, 0xb}},    {{0xb, 6, 0xa, 0xc}},
    {{9, 7, 0xb, 0xd}}, {{0xa, 8, 9, 0xd}}, {{0xd, 9, 0xd, 0}}, {{0xc, -1, 0xc, -2}}};

void PlaceEditAddrKeyboardCursor(void) {
    CopyNceImageToOamEntries(0, gEditAddrKeyboard->mCursorKeyIndex <= 0xb ? 0x44 : 0x45,
                             GetOamRangeEntry(gEditAddrKeyboard->mCursor, 0));
    SetOamRangePriority(gEditAddrKeyboard->mCursor, -1, 2);
    SetOamRangePosition(gEditAddrKeyboard->mCursor, -1,
                        gEditAddrKeyboardCursorPositions[gEditAddrKeyboard->mCursorKeyIndex].mX,
                        gEditAddrKeyboardCursorPositions[gEditAddrKeyboard->mCursorKeyIndex].mY);
}

void MoveEditAddrKeyboardCursor(s32 a0) {
    EditAddrKeyboard *v1;
    s32 v2;
    EditAddrKeyboard *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = gEditAddrKeyboard;
    v2 = v1->mCursorKeyIndex;
    v1->mCursorKeyIndex = gEditAddrKeyboardCursorMoves[v2].mNextKeyIndex[a0];
    v3 = gEditAddrKeyboard;
    v4 = v3->mCursorKeyIndex;
    if (v4 == 0xd && (a0 == 1 || a0 == 3)) {
        v3->mPreviousKeyIndex = v2;
    } else if (v4 == -1) {
        v6 = v3->mPreviousKeyIndex;
        if (v6 == 1 || v6 == 0xa) {
            v3->mCursorKeyIndex = 0xa;
        } else {
            v3->mCursorKeyIndex = 0xb;
        }
    } else if (v4 == -2) {
        v5 = v3->mPreviousKeyIndex;
        if (v5 == 1 || v5 == 0xa) {
            v3->mCursorKeyIndex = 1;
        } else {
            v3->mCursorKeyIndex = 2;
        }
    }
    PlaceEditAddrKeyboardCursor();
    StartSoundSeq(8);
}

void SetTaskCallback(TaskEntry *a0, TaskCallback a1);

extern struct EditAddrKeyboard *gEditAddrKeyboard;
void SetEditAddrKeyboardRowY(int row, u32 yPos);
void ReleaseEditAddrKeyboard(TaskEntry *a0, void *a1);
OamEntry *GetOamRangeEntry(OamRange *range, int index);

void AdvanceEditAddrKeyboardSlideOutRow4(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(GetOamRangeEntry(gEditAddrKeyboard->mRow4Keys[0], 0), &xPos, &yPos);
    yPos = yPos + 0xc;
    SetEditAddrKeyboardRowY(4, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditAddrKeyboardSlideOutRow3);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow3(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[9], &xPos, &yPos);
    yPos = yPos + 0xc;
    SetEditAddrKeyboardRowY(3, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditAddrKeyboardSlideOutRow2);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow2(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[6], &xPos, &yPos);
    yPos = yPos + 0xc;
    SetEditAddrKeyboardRowY(2, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditAddrKeyboardSlideOutRow1);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow1(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[3], &xPos, &yPos);
    yPos = yPos + 0xc;
    SetEditAddrKeyboardRowY(1, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditAddrKeyboardSlideOutRow0);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow0(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[0], &xPos, &yPos);
    yPos = yPos + 0xc;
    SetEditAddrKeyboardRowY(0, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, ReleaseEditAddrKeyboard);
    }
}

typedef struct Unkov004_022f19a4 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ struct Unkov004_022814c4_2 *mUnk_04;
} Unkov004_022f19a4;

typedef struct Unkov004_022814c4B_2 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
} Unkov004_022814c4B_2;

typedef struct Unkov004_022814c4_2 {
    /* 000 */ u16 mUnk_00;
    /* 002 */ struct Unkov004_022814c4B_2 mUnk_02;
    /* 006 */ u8 pad_06[0x100];
    /* 106 */ u16 mUnk_106;
    /* 108 */ s16 mUnk_108;
    /* 10a */ u16 mUnk_10a;
    /* 10c */ s16 mUnk_10c;
    /* 10e */ s16 mUnk_10e;
    /* 110 */ u8 mUnk_110[0x6];
    /* 116 */ u8 mUnk_116;
    /* 117 */ u8 mUnk_117[0x4];
} Unkov004_022814c4_2;

extern const u8 gNintendoDsItemBytes[];
extern struct Unkov004_022f19a4 gValueRecordsRequestSucceeded;

EditAddrKeyboard *gEditAddrKeyboard;

void ReleaseEditAddrKeyboard(TaskEntry *a0, void *a1) {
    s32 i;

    RequestTaskRemoval(0, a0);
    for (i = 0; i < 4; i++) {
        DeleteOamRange(gEditAddrKeyboard->mRowTextRanges[i]);
        DeleteObjTextCanvas(gEditAddrKeyboard->mRowTexts[i]);
    }
    for (i = 0; i < 2; i++) {
        DeleteOamRange(gEditAddrKeyboard->mRow4Keys[i]);
    }
    for (i = 0; i < 2; i++) {
        DeleteOamEntry(gEditAddrKeyboard->mExtraKeys[i]);
    }
    for (i = 0; i < 0xa; i++) {
        DeleteOamEntry(gEditAddrKeyboard->mDigitKeys[i]);
    }
    FreeExpHeapBlockAndClearPointer(&gEditAddrKeyboard);
}

extern u8 data_ov004_022b1d54[];

struct Unkov004_022f1998;
