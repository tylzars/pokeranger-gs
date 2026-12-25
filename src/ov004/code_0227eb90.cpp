#include "ov004/code_0227eb90.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227e698.h"
#include "ov004/code_0227f360.h"
#include "ov004/code_0227f660.h"
#include "ov004/code_02297854.h"
#include "ov004/edit_keyboard_touch.h"
#include "types.h"
#include "ov004/edit_keyboard_create.h"

void func_ov004_0227eb90(void) {
    Rect b0;
    s32 i;

    gEditKeyboard->mInput = 0;
    if (!func_ov004_02297c48(&data_ov004_022aff10)) {
        return;
    }
    for (i = 0; i < 0x2f; i++) {
        ComputeRectFromOriginAndSize(&data_ov004_022af564[i].mUnk_00, data_ov004_022af520, &b0);
        if (func_ov004_02297c48(&b0)) {
            if (gEditKeyboard->mPressedKeyIndex != i) {
                return;
            }
            gEditKeyboard->mInput = ((u8 *) gEditKeyboardPageInputs[gEditKeyboard->mPage])[i];
            if (gEditKeyboard->mPage == 1) {
                func_ov004_0227f5dc(0);
            }
            gEditKeyboard->mCursorKeyIndex = i;
            PlaceEditKeyboardCursor();
            return;
        }
    }
    for (i = 2; i < 4; i++) {
        ComputeRectFromOriginAndSize(&data_ov004_022af53c[i].mUnk_00, &data_ov004_022af54c[i].mUnk_00, &b0);
        if (func_ov004_02297c48(&b0)) {
            if (gEditKeyboard->mPressedKeyIndex != i + 0x2f) {
                return;
            }
            gEditKeyboard->mInput = gEditKeyboardExtraKeyInputs[i];
            if (gEditKeyboard->mPage == 1) {
                func_ov004_0227f5dc(0);
            }
            gEditKeyboard->mCursorKeyIndex = i + 0x2f;
            PlaceEditKeyboardCursor();
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        ComputeRectFromOriginAndSize(&data_ov004_022af534[i].mUnk_00, data_ov004_022af51c, &b0);
        if (func_ov004_02297c48(&b0)) {
            if (gEditKeyboard->mPressedKeyIndex != i + 0x33) {
                return;
            }
            gEditKeyboard->mInput = gEditKeyboardRow4Inputs[i];
            gEditKeyboard->mCursorKeyIndex = i + 0x33;
            PlaceEditKeyboardCursor();
            return;
        }
    }
    ComputeRectFromOriginAndSize(&data_ov004_022af53c[0].mUnk_00, &data_ov004_022af54c[0].mUnk_00, &b0);
    if (func_ov004_02297c48(&b0)) {
        if (gEditKeyboard->mPressedKeyIndex != 0x2f) {
            return;
        }
        ToggleEditKeyboardPage2();
        gEditKeyboard->mCursorKeyIndex = 0x2f;
        PlaceEditKeyboardCursor();
        return;
    }
    ComputeRectFromOriginAndSize(&data_ov004_022af53c[1].mUnk_00, &data_ov004_022af54c[1].mUnk_00, &b0);
    if (func_ov004_02297c48(&b0)) {
        if (gEditKeyboard->mPressedKeyIndex != 0x30) {
            return;
        }
        ToggleEditKeyboardPage1();
        gEditKeyboard->mCursorKeyIndex = 0x30;
        PlaceEditKeyboardCursor();
    }
}

const struct Unkov004_022af474 data_ov004_022af53c[4] = {{0x4, 0x67}, {0x4, 0x7d}, {0x4, 0x93}, {0xdc, 0x51}};
const struct Unkov004_022af54c data_ov004_022af54c[4] = {{0x1b, 0x12}, {0x20, 0x12}, {0x28, 0x12}, {0x20, 0x12}};

const u8 gEditKeyboardExtraKeyInputs[5] = {0xff, 0xff, 0x20, 0x80, 0x0};

char *gEditKeyboardPageInputs[3] = {"1234567890-=qwertyuiop[]asdfghjkl;'`zxcvbnm,./\\",
                                    "!@#$%^&*()_+QWERTYUIOP{}ASDFGHJKL:\"~ZXCVBNM<>?|",
                                    "1234567890-=QWERTYUIOP[]ASDFGHJKL;'`ZXCVBNM,./\\"};
