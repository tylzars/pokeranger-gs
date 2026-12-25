#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_022803d0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0227e698.h"
#include "ov004/code_0227fe90.h"
#include "ov004/code_02280b84.h"
#include "ov004/code_02280bd0.h"
#include "ov004/code_02281094.h"
#include "ov004/code_022811cc.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297854.h"
#include "ov004/code_02298698.h"
#include "ov004/sound_data.h"
#include "types.h"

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
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_02280454);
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
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_022804d8);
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
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_0228055c);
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
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) (TaskCallback) func_ov004_022805d0);
}

void func_ov004_022805d0(void) {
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
