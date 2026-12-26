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
#include "ov004/code_02297854.h"
#include "ov004/sound_data.h"
#include "mi_memory.h"
#include "code_02079d64.h"
#include "code_020790cc.h"
#include "ov004/code_02278e8c.h"
#include "code_020792f0.h"
#include "ov004/code_02276b78.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_02282364.h"
#include "ov004/code_0229768c.h"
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

const u16 data_ov004_022af818[13] = {0x37, 0x38, 0x39, 0x34, 0x35, 0x36, 0x31, 0x32, 0x33, 0x30, 0x20, 0x20, 0};
const u8 data_ov004_022af7cc[4] = {0x37, 0x38};
const u8 data_ov004_022af7d0[4] = {0x3c, 0x3d};

void func_ov004_0227ff70(void) {
    s32 i;
    s32 k;
    s32 j;
    OriginSizeRect r;
    s32 bg;
    u16 b20[2];
    *(struct Unkov004_0227ff70X *) &r = data_ov004_022af7e0.mUnk_20;
    r.mWidth = 0x1c;
    r.mHeight = 0x14;
    gEditAddrKeyboard = (EditAddrKeyboard *) func_ov004_022975e8(0x6c, 4);
    gEditAddrKeyboard->mInput = 0x1f;
    gEditAddrKeyboard->mCursorKeyIndex = 0;
    gEditAddrKeyboard->mRemoveCharEnabled = 1;
    gEditAddrKeyboard->mAddCharEnabled = 1;
    gEditAddrKeyboard->mNextGroupEnabled = 1;
    for (i = 0; i < 0xa; i++) {
        gEditAddrKeyboard->mDigitKeys[i] = func_ov004_022964e0(0, 0x36);
        gEditAddrKeyboard->mDigitKeys[i]->mAttr01 = (gEditAddrKeyboard->mDigitKeys[i]->mAttr01 & 0xc1fffcff) | 0x200;
        gEditAddrKeyboard->mDigitKeys[i]->mAttr2 = (gEditAddrKeyboard->mDigitKeys[i]->mAttr2 & ~0xc00) | 0xc00;
    }
    for (i = 0; i < 2; i++) {
        gEditAddrKeyboard->mExtraKeys[i] = func_ov004_022964e0(0, data_ov004_022af7cc[i]);
        gEditAddrKeyboard->mExtraKeys[i]->mAttr01 = (gEditAddrKeyboard->mExtraKeys[i]->mAttr01 & 0xc1fffcff) | 0x200;
        gEditAddrKeyboard->mExtraKeys[i]->mAttr2 = (gEditAddrKeyboard->mExtraKeys[i]->mAttr2 & ~0xc00) | 0xc00;
    }
    for (i = 0; i < 2; i++) {
        gEditAddrKeyboard->mRow4Keys[i] = CreateOamRangeFromNceImage(0, data_ov004_022af7d0[i], 1);
        func_ov004_02296150(gEditAddrKeyboard->mRow4Keys[i], -1, 0x200, 0);
        func_ov004_02296364(gEditAddrKeyboard->mRow4Keys[i], -1, 3);
    }
    b20[1] = 0;
    for (i = 0; i < 4; i++) {
        gEditAddrKeyboard->mRowTexts[i] = func_ov004_02296af4(0, 0xc, 4, 0, &bg, 0);
        r.mX = 0;
        k = i * 3;
        for (j = 0; j < 3; j++, k++) {
            b20[0] = data_ov004_022af818[k];
            func_ov004_0229701c((struct Unkov004_02296dfc *) gEditAddrKeyboard->mRowTexts[i], r.mX, r.mY, r.mWidth,
                                r.mHeight, 2, 0x480, b20);
            r.mX += 0x20;
        }
        gEditAddrKeyboard->mRowTextRanges[i] = func_ov004_02295f60(0, bg, 0);
    }
    gEditAddrKeyboard->mCursor = CreateOamRangeFromNceImage(0, 0x44, 1);
    func_ov004_02296150(gEditAddrKeyboard->mCursor, -1, 0x200, 0);
    func_ov004_02296364(gEditAddrKeyboard->mCursor, -1, 2);
    gEditAddrKeyboard->mStepTask = func_ov004_022988b4(0, func_ov004_0228034c, NULL, 0x78);
    func_ov004_02280d6c(0, 0xc0);
}

void func_ov004_02298954(TaskEntry *a0, TaskCallback a1);

extern struct EditAddrKeyboard *gEditAddrKeyboard;
void AdvanceEditAddrKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void func_ov004_022960bc(OamRange *range);

void StartEditAddrKeyboardSlideOut(void) {
    func_ov004_022960bc(gEditAddrKeyboard->mCursor);
    func_ov004_02298954(gEditAddrKeyboard->mStepTask, AdvanceEditAddrKeyboardSlideOutRow4);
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

s32 func_ov004_02280330(void) {
    s32 v1;

    if (gEditAddrKeyboard) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

void func_ov004_0228034c(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;

    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[0], (u32 *) &v1, (u32 *) &v2);
    v2 = v2 - 0xc;
    if (v2 > 0x4c) {
        func_ov004_02280d6c(0, v2);
        return;
    }
    func_ov004_02280d6c(0, 0x4c);
    func_ov004_02280d6c(1, 0xc0);
    func_ov004_02298954(a0, func_ov004_022803d0);
}

const Rect data_ov004_022aff10 = {0, 0, 0x100, 0xc0};

const struct Unkov004_022af474 data_ov004_022af808[2] = {{0x72, 0x91}, {0x92, 0x91}};
const struct Unkov004_022af474 data_ov004_022af810[2] = {{4, 0xaa}, {0x84, 0xaa}};

const u16 data_ov004_022af7e8[2] = {0x1c, 0x14};
const u16 data_ov004_022af7ec[14] = {0x78, 0x12, 0, 0, 0x302, 0x303, 1, 0, 0x200, 0, 0, 1, 0, 0};

void func_ov004_022803d0(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;

    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[3], (u32 *) &v1, (u32 *) &v2);
    v2 = v2 - 0xc;
    if (v2 > 0x63) {
        func_ov004_02280d6c(1, v2);
        return;
    }
    func_ov004_02280d6c(1, 0x63);
    func_ov004_02280d6c(2, 0xc0);
    func_ov004_02298954(a0, func_ov004_02280454);
}

void func_ov004_02280454(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;

    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[6], (u32 *) &v1, (u32 *) &v2);
    v2 = v2 - 0xc;
    if (v2 > 0x7a) {
        func_ov004_02280d6c(2, v2);
        return;
    }
    func_ov004_02280d6c(2, 0x7a);
    func_ov004_02280d6c(3, 0xc0);
    func_ov004_02298954(a0, func_ov004_022804d8);
}

void func_ov004_022804d8(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;

    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[9], (u32 *) &v1, (u32 *) &v2);
    v2 = v2 - 0xc;
    if (v2 > 0x91) {
        func_ov004_02280d6c(3, v2);
        return;
    }
    func_ov004_02280d6c(3, 0x91);
    func_ov004_02280d6c(4, 0xc0);
    func_ov004_02298954(a0, func_ov004_0228055c);
}

void func_ov004_0228055c(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;

    GetOamRangeEntryPosition(gEditAddrKeyboard->mRow4Keys[0], 0, &v1, &v2);
    v2 = v2 - 0xc;
    if (v2 > 0xaa) {
        func_ov004_02280d6c(4, v2);
        return;
    }
    func_ov004_02280d6c(4, 0xaa);
    func_ov004_02281094();
    func_ov004_02298954(a0, func_ov004_022805d0);
}

void func_ov004_022805d0(TaskEntry *task, void *arg) {
    func_ov004_022805e8();
    func_ov004_022807c4();
    func_ov004_02280994();
    func_ov004_02280bd0();
}

void func_ov004_022805e8(void) {
    Rect b0;
    s32 i;

    if (!IsTouchPressedInRect(&data_ov004_022aff10)) {
        return;
    }
    gEditAddrKeyboard->mPressedKeyIndex = -1;
    for (i = 0; i < 0xa; i++) {
        ComputeRectFromOriginAndSize(&data_ov004_022af832[i].mUnk_00, data_ov004_022af7e0.mUnk_00, &b0);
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
        ComputeRectFromOriginAndSize(&data_ov004_022af808[i].mUnk_00, data_ov004_022af7e8, &b0);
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
        ComputeRectFromOriginAndSize(&data_ov004_022af810[i].mUnk_00, data_ov004_022af7ec, &b0);
        if (IsTouchPressedInRect(&b0)) {
            StartSoundSeq(0);
            gEditAddrKeyboard->mPressedKeyIndex = i + 0xc;
            return;
        }
    }
}

void func_ov004_022807c4(void) {
    Rect b0;
    s32 i;

    gEditAddrKeyboard->mInput = 0;
    if (!func_ov004_02297c48(&data_ov004_022aff10)) {
        return;
    }
    for (i = 0; i < 0xa; i++) {
        ComputeRectFromOriginAndSize(&data_ov004_022af832[i].mUnk_00, data_ov004_022af7e0.mUnk_00, &b0);
        if (func_ov004_02297c48(&b0)) {
            if (gEditAddrKeyboard->mPressedKeyIndex != i) {
                return;
            }
            gEditAddrKeyboard->mInput = ((const u8 *) data_ov004_022af8cc)[i];
            gEditAddrKeyboard->mCursorKeyIndex = i;
            func_ov004_02281094();
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        ComputeRectFromOriginAndSize(&data_ov004_022af808[i].mUnk_00, data_ov004_022af7e8, &b0);
        if (func_ov004_02297c48(&b0)) {
            if (gEditAddrKeyboard->mPressedKeyIndex != i + 0xa) {
                return;
            }
            gEditAddrKeyboard->mInput = data_ov004_022af7dc[i];
            gEditAddrKeyboard->mCursorKeyIndex = i + 0xa;
            func_ov004_02281094();
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        ComputeRectFromOriginAndSize(&data_ov004_022af810[i].mUnk_00, data_ov004_022af7ec, &b0);
        if (func_ov004_02297c48(&b0)) {
            if (gEditAddrKeyboard->mPressedKeyIndex != i + 0xc) {
                return;
            }
            gEditAddrKeyboard->mInput = data_ov004_022af7d8[i];
            gEditAddrKeyboard->mCursorKeyIndex = i + 0xc;
            func_ov004_02281094();
            return;
        }
    }
}

void func_ov004_02280994(void) {
    Rect b0;
    s32 i;

    if (IsTouchDownInRect(&data_ov004_022aff10)) {
        for (i = 0; i < 0xa; i++) {
            ComputeRectFromOriginAndSize(&data_ov004_022af832[i].mUnk_00, data_ov004_022af7e0.mUnk_00, &b0);
            if (IsTouchDownInRect(&b0)) {
                if (gEditAddrKeyboard->mPressedKeyIndex != i) {
                    goto l1;
                }
                ChangeEditAddrKeyboardHighlight(i);
                goto l2;
            }
        }
        for (i = 0; i < 2; i++) {
            ComputeRectFromOriginAndSize(&data_ov004_022af808[i].mUnk_00, data_ov004_022af7e8, &b0);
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
            ComputeRectFromOriginAndSize(&data_ov004_022af810[i].mUnk_00, data_ov004_022af7ec, &b0);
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

const u8 data_ov004_022af7d8[2] = {0x12, 0x13};

const u8 data_ov004_022af7dc[2] = {0x10, 0x11};

const char data_ov004_022af8cc[] = "7894561230";

extern struct EditAddrKeyboard *gEditAddrKeyboard;
void SetEditAddrKeyboardKeyHighlight(int keyIndex, int highlight);

void ChangeEditAddrKeyboardHighlight(int keyIndex) {
    if (keyIndex != gEditAddrKeyboard->mHighlightedKeyIndex) {
        SetEditAddrKeyboardKeyHighlight(keyIndex, 1);
        SetEditAddrKeyboardKeyHighlight(gEditAddrKeyboard->mHighlightedKeyIndex, 0);
        gEditAddrKeyboard->mHighlightedKeyIndex = keyIndex;
    }
}

const struct Unkov004_022af474 data_ov004_022af832[10] = {{82, 76},  {114, 76}, {146, 76},  {82, 99},   {114, 99},
                                                          {146, 99}, {82, 122}, {114, 122}, {146, 122}, {82, 145}};

const u8 data_ov004_022af7c8[4] = {4, 5, 0, 0};
const u8 data_ov004_022af7d4[4] = {2, 3, 0, 0};

void func_ov004_02280bd0(void) {
    if (AreKeysPressedOrRepeated(0x20)) {
        func_ov004_02281120(0);
    }
    if (AreKeysPressedOrRepeated(0x40)) {
        func_ov004_02281120(1);
    }
    if (AreKeysPressedOrRepeated(0x10)) {
        func_ov004_02281120(2);
    }
    if (AreKeysPressedOrRepeated(0x80)) {
        func_ov004_02281120(3);
    }
    if (AreKeysPressed(1)) {
        s32 v1 = gEditAddrKeyboard->mCursorKeyIndex;
        if (v1 < 0xa) {
            if (gEditAddrKeyboard->mAddCharEnabled != 0) {
                gEditAddrKeyboard->mInput = ((const u8 *) data_ov004_022af8cc)[v1];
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
            gEditAddrKeyboard->mInput = data_ov004_022af7dc[v1 - 0xa];
            return;
        }
        gEditAddrKeyboard->mInput = data_ov004_022af7d8[v1 - 0xc];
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

static inline void func_ov004_02280d6c_inline(OamEntry *a) {
    a->mAttr01 = a->mAttr01 & 0xc1fffcff;
}

static inline void func_ov004_02280d6c_inline2(OamEntry *a, s32 x, s32 y) {
    a->mAttr01 = (a->mAttr01 & 0xfe00ff00) | (y & 0xff) | ((u32) (x << 23) >> 7);
}

static inline void func_ov004_02280d6c_inline3(s32 j, s32 x, s32 y) {
    func_ov004_02280d6c_inline(gEditAddrKeyboard->mDigitKeys[j]);
    func_ov004_02280d6c_inline2(gEditAddrKeyboard->mDigitKeys[j], x, y);
}

static inline void func_ov004_02280d6c_inline4(s32 j, s32 x, s32 y) {
    func_ov004_02280d6c_inline(gEditAddrKeyboard->mExtraKeys[j]);
    func_ov004_02280d6c_inline2(gEditAddrKeyboard->mExtraKeys[j], x, y);
}

// non-matching: order
void func_ov004_02280d6c(int a0, u32 a1) {
    Unk0227f360 b14 = {{3, 3, 3, 1, 0}};
    Unk0227f360 b9 = {{0, 0, 0, 1, 1}};
    Unk0227f360 b4 = {{0, 0, 0, 0, 2}};
    s32 j;
    s32 i;

    j = a0 * 3;
    for (i = 0; i < b14.mUnk_00[a0]; i++, j++) {
        func_ov004_02280d6c_inline3(j, data_ov004_022af832[j].mUnk_00, a1);
    }
    if (a0 < 4) {
        func_ov004_022970f0(gEditAddrKeyboard->mRowTexts[a0], data_ov004_022af832[a0 * 3].mUnk_00, a1,
                            gEditAddrKeyboard->mRowTextRanges[a0], 2);
    }
    for (i = 0; i < b9.mUnk_00[a0]; i++) {
        func_ov004_02280d6c_inline4(i, data_ov004_022af808[i].mUnk_00, a1);
    }
    for (i = 0; i < b4.mUnk_00[a0]; i++) {
        func_ov004_02296150(gEditAddrKeyboard->mRow4Keys[i], -1, 0, 0);
        func_ov004_02296274(gEditAddrKeyboard->mRow4Keys[i], -1, data_ov004_022af810[i].mUnk_00, a1);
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
        SetEditAddrKeyboardKeyHighlight_inline(gEditAddrKeyboard->mDigitKeys[a0], data_ov004_022af7d4[a1]);
        return;
    }
    if (a0 - 0xa < 2) {
        SetEditAddrKeyboardKeyHighlight_inline(gEditAddrKeyboard->mExtraKeys[a0 - 0xa], data_ov004_022af7d4[a1]);
        return;
    }
    func_ov004_022961f4(gEditAddrKeyboard->mRow4Keys[a0 - 0xc], -1, 0, data_ov004_022af7c8[a1]);
}

const struct Unkov004_022af474 data_ov004_022af85a[14] = {
    {0x50, 0x4a}, {0x70, 0x4a}, {0x90, 0x4a}, {0x50, 0x61}, {0x70, 0x61}, {0x90, 0x61}, {0x50, 0x78},
    {0x70, 0x78}, {0x90, 0x78}, {0x50, 0x8f}, {0x70, 0x8f}, {0x90, 0x8f}, {2, 0xa8},    {0x82, 0xa8}};
const struct Unkov004_022af892 data_ov004_022af892[14] = {
    {{2, 0xc, 1, 3}},   {{0, 0xd, 2, 4}},   {{1, 0xd, 0, 5}},   {{5, 0, 4, 6}},      {{3, 1, 5, 7}},
    {{4, 2, 3, 8}},     {{8, 3, 7, 9}},     {{6, 4, 8, 0xa}},   {{7, 5, 6, 0xb}},    {{0xb, 6, 0xa, 0xc}},
    {{9, 7, 0xb, 0xd}}, {{0xa, 8, 9, 0xd}}, {{0xd, 9, 0xd, 0}}, {{0xc, -1, 0xc, -2}}};

void func_ov004_02281094(void) {
    func_ov004_0229644c(0, gEditAddrKeyboard->mCursorKeyIndex <= 0xb ? 0x44 : 0x45,
                        GetOamRangeEntry(gEditAddrKeyboard->mCursor, 0));
    func_ov004_02296364(gEditAddrKeyboard->mCursor, -1, 2);
    func_ov004_02296274(gEditAddrKeyboard->mCursor, -1, data_ov004_022af85a[gEditAddrKeyboard->mCursorKeyIndex].mUnk_00,
                        data_ov004_022af85a[gEditAddrKeyboard->mCursorKeyIndex].mUnk_02);
}

void func_ov004_02281120(s32 a0) {
    EditAddrKeyboard *v1;
    s32 v2;
    EditAddrKeyboard *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = gEditAddrKeyboard;
    v2 = v1->mCursorKeyIndex;
    v1->mCursorKeyIndex = data_ov004_022af892[v2].mUnk_00[a0];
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
    func_ov004_02281094();
    StartSoundSeq(8);
}

void func_ov004_02298954(TaskEntry *a0, TaskCallback a1);

extern struct EditAddrKeyboard *gEditAddrKeyboard;
void func_ov004_02280d6c(int row, u32 yPos);
void ReleaseEditAddrKeyboard(TaskEntry *a0, void *a1);
OamEntry *GetOamRangeEntry(OamRange *range, int index);

void AdvanceEditAddrKeyboardSlideOutRow4(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(GetOamRangeEntry(gEditAddrKeyboard->mRow4Keys[0], 0), &xPos, &yPos);
    yPos = yPos + 0xc;
    func_ov004_02280d6c(4, yPos);
    if (yPos >= 0xc0) {
        func_ov004_02298954(task, AdvanceEditAddrKeyboardSlideOutRow3);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow3(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[9], &xPos, &yPos);
    yPos = yPos + 0xc;
    func_ov004_02280d6c(3, yPos);
    if (yPos >= 0xc0) {
        func_ov004_02298954(task, AdvanceEditAddrKeyboardSlideOutRow2);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow2(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[6], &xPos, &yPos);
    yPos = yPos + 0xc;
    func_ov004_02280d6c(2, yPos);
    if (yPos >= 0xc0) {
        func_ov004_02298954(task, AdvanceEditAddrKeyboardSlideOutRow1);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow1(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[3], &xPos, &yPos);
    yPos = yPos + 0xc;
    func_ov004_02280d6c(1, yPos);
    if (yPos >= 0xc0) {
        func_ov004_02298954(task, AdvanceEditAddrKeyboardSlideOutRow0);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow0(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[0], &xPos, &yPos);
    yPos = yPos + 0xc;
    func_ov004_02280d6c(0, yPos);
    if (yPos >= 0xc0) {
        func_ov004_02298954(task, ReleaseEditAddrKeyboard);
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

extern const u8 data_ov004_022af8d8[];
extern struct Unkov004_022f19a4 data_ov004_022f19a4;

EditAddrKeyboard *gEditAddrKeyboard;

void ReleaseEditAddrKeyboard(TaskEntry *a0, void *a1) {
    s32 i;

    func_ov004_0229895c(0, a0);
    for (i = 0; i < 4; i++) {
        func_ov004_022960bc(gEditAddrKeyboard->mRowTextRanges[i]);
        func_ov004_02296bd0(gEditAddrKeyboard->mRowTexts[i]);
    }
    for (i = 0; i < 2; i++) {
        func_ov004_022960bc(gEditAddrKeyboard->mRow4Keys[i]);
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
