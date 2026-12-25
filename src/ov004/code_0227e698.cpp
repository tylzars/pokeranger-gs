#include "ov004/code_022971ac.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227e698.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_0227eb90.h"
#include "ov004/code_0227eed8.h"
#include "ov004/code_0227f360.h"
#include "ov004/edit_keyboard.h"
#include "ov004/code_0227f660.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297854.h"
#include "ov004/code_02298698.h"
#include "ov004/sound_data.h"
#include "types.h"

const u16 data_ov004_022af51c[2] = {0x78, 0x12};
const u16 data_ov004_022af520[2] = {0x11, 0x12};
const struct Unkov004_022af474 data_ov004_022af534[2] = {{4, 0xaa}, {0x84, 0xaa}};

s32 data_ov004_022b1b88[4] = {0, 0, 0, 2};

s32 func_ov004_0227e698(void) {
    s32 v1;

    if (gEditKeyboard) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

void func_ov004_0227e6b4(TaskEntry *a0, void *a1) {
    s32 b4;
    s32 b0;

    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[0], (u32 *) &b4, (u32 *) &b0);
    b0 -= 0xc;
    if (b0 > 0x51) {
        func_ov004_0227f360(gEditKeyboard->mPage, 0, b0);
        return;
    }
    func_ov004_0227f360(gEditKeyboard->mPage, 0, 0x51);
    func_ov004_0227f360(gEditKeyboard->mPage, 1, 0xc0);
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_0227e748);
}

void func_ov004_0227e748(TaskEntry *a0, void *a1) {
    s32 b4;
    s32 b0;

    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[12], (u32 *) &b4, (u32 *) &b0);
    b0 -= 0xc;
    if (b0 > 0x67) {
        func_ov004_0227f360(gEditKeyboard->mPage, 1, b0);
        return;
    }
    func_ov004_0227f360(gEditKeyboard->mPage, 1, 0x67);
    func_ov004_0227f360(gEditKeyboard->mPage, 2, 0xc0);
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_0227e7dc);
}

void func_ov004_0227e7dc(TaskEntry *a0, void *a1) {
    s32 b4;
    s32 b0;

    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[24], (u32 *) &b4, (u32 *) &b0);
    b0 -= 0xc;
    if (b0 > 0x7d) {
        func_ov004_0227f360(gEditKeyboard->mPage, 2, b0);
        return;
    }
    func_ov004_0227f360(gEditKeyboard->mPage, 2, 0x7d);
    func_ov004_0227f360(gEditKeyboard->mPage, 3, 0xc0);
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_0227e870);
}

void func_ov004_0227e870(TaskEntry *a0, void *a1) {
    s32 b4;
    s32 b0;

    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[36], (u32 *) &b4, (u32 *) &b0);
    b0 -= 0xc;
    if (b0 > 0x93) {
        func_ov004_0227f360(gEditKeyboard->mPage, 3, b0);
        return;
    }
    func_ov004_0227f360(gEditKeyboard->mPage, 3, 0x93);
    func_ov004_0227f360(gEditKeyboard->mPage, 4, 0xc0);
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_0227e904);
}

void func_ov004_0227e904(TaskEntry *a0, void *a1) {
    s32 b4;
    s32 b0;

    GetOamRangeEntryPosition(gEditKeyboard->mRow4Keys[0], 0, &b4, &b0);
    b0 -= 0xc;
    if (b0 > 0xaa) {
        func_ov004_0227f360(gEditKeyboard->mPage, 4, b0);
        return;
    }
    func_ov004_0227f360(gEditKeyboard->mPage, 4, 0xaa);
    PlaceEditKeyboardCursor();
    func_ov004_02298954((struct Unkov004_02298954 *) a0, (s32) func_ov004_0227e990);
}

void func_ov004_0227e990(TaskEntry *a0, void *a1) {
    func_ov004_0227e9a8();
    func_ov004_0227eb90();
    func_ov004_0227eed8();
    UpdateEditKeyboardPad();
}

void func_ov004_0227e9a8(void) {
    BOOL v1;
    const struct Unkov004_022af474 *v2;
    s32 v3;
    EditKeyboard *v5;
    const struct Unkov004_022af54c *v6;
    BOOL v14;
    Rect b0;

    v1 = IsTouchPressedInRect(&data_ov004_022aff10);
    if (!v1) {
        return;
    }
    gEditKeyboard->mPressedKeyIndex = -1;
    v2 = data_ov004_022af564;
    v3 = 0;
    do {
        ComputeRectFromOriginAndSize(&v2->mUnk_00, data_ov004_022af520, &b0);
        if (IsTouchPressedInRect(&b0)) {
            if (gEditKeyboard->mAddCharEnabled == 0) {
                StartSoundSeq(9);
                return;
            }
            StartSoundSeq(0);
            v5 = gEditKeyboard;
            v5->mPressedKeyIndex = v3;
            return;
        }
        v3++;
        v2++;
    } while (v3 < 0x2f);
    v6 = data_ov004_022af54c;
    v2 = data_ov004_022af53c;
    v3 = 0;
    do {
        ComputeRectFromOriginAndSize(&v2->mUnk_00, &v6->mUnk_00, &b0);
        if (IsTouchPressedInRect(&b0)) {
            if ((v3 == 3 && gEditKeyboard->mRemoveCharEnabled == 0) ||
                (v3 == 2 && gEditKeyboard->mAddCharEnabled == 0)) {
                StartSoundSeq(9);
                return;
            }
            StartSoundSeq(data_ov004_022b1b88[v3]);
            v5 = gEditKeyboard;
            v5->mPressedKeyIndex = v3 + 0x2f;
            return;
        }
        v3++;
        v6++;
        v2++;
    } while (v3 < 4);
    v2 = data_ov004_022af534;
    v3 = 0;
    do {
        ComputeRectFromOriginAndSize(&v2->mUnk_00, data_ov004_022af51c, &b0);
        v14 = IsTouchPressedInRect(&b0);
        if (v14) {
            StartSoundSeq(0);
            v5 = gEditKeyboard;
            v5->mPressedKeyIndex = v3 + 0x33;
            return;
        }
        v3++;
        v2++;
    } while (v3 < 2);
}
