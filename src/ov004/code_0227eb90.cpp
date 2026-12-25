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

void func_ov004_0227eb90(void) {
    Rect b0;
    s32 i;

    gEditKeyboard->mUnk_11c = 0;
    if (!func_ov004_02297c48(&data_ov004_022aff10)) {
        return;
    }
    for (i = 0; i < 0x2f; i++) {
        ComputeRectFromOriginAndSize(&data_ov004_022af564[i].mUnk_00, data_ov004_022af520, &b0);
        if (func_ov004_02297c48(&b0)) {
            if (gEditKeyboard->mUnk_11e != i) {
                return;
            }
            gEditKeyboard->mUnk_11c = ((u8 *) gEditKeyboardPageInputs[gEditKeyboard->mUnk_11d])[i];
            if (gEditKeyboard->mUnk_11d == 1) {
                func_ov004_0227f5dc(0);
            }
            gEditKeyboard->mUnk_121 = i;
            PlaceEditKeyboardCursor();
            return;
        }
    }
    for (i = 2; i < 4; i++) {
        ComputeRectFromOriginAndSize(&data_ov004_022af53c[i].mUnk_00, &data_ov004_022af54c[i].mUnk_00, &b0);
        if (func_ov004_02297c48(&b0)) {
            if (gEditKeyboard->mUnk_11e != i + 0x2f) {
                return;
            }
            gEditKeyboard->mUnk_11c = gEditKeyboardExtraKeyInputs[i];
            if (gEditKeyboard->mUnk_11d == 1) {
                func_ov004_0227f5dc(0);
            }
            gEditKeyboard->mUnk_121 = i + 0x2f;
            PlaceEditKeyboardCursor();
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        ComputeRectFromOriginAndSize(&data_ov004_022af534[i].mUnk_00, data_ov004_022af51c, &b0);
        if (func_ov004_02297c48(&b0)) {
            if (gEditKeyboard->mUnk_11e != i + 0x33) {
                return;
            }
            gEditKeyboard->mUnk_11c = gEditKeyboardRow4Inputs[i];
            gEditKeyboard->mUnk_121 = i + 0x33;
            PlaceEditKeyboardCursor();
            return;
        }
    }
    ComputeRectFromOriginAndSize(&data_ov004_022af53c[0].mUnk_00, &data_ov004_022af54c[0].mUnk_00, &b0);
    if (func_ov004_02297c48(&b0)) {
        if (gEditKeyboard->mUnk_11e != 0x2f) {
            return;
        }
        ToggleEditKeyboardPage2();
        gEditKeyboard->mUnk_121 = 0x2f;
        PlaceEditKeyboardCursor();
        return;
    }
    ComputeRectFromOriginAndSize(&data_ov004_022af53c[1].mUnk_00, &data_ov004_022af54c[1].mUnk_00, &b0);
    if (func_ov004_02297c48(&b0)) {
        if (gEditKeyboard->mUnk_11e != 0x30) {
            return;
        }
        ToggleEditKeyboardPage1();
        gEditKeyboard->mUnk_121 = 0x30;
        PlaceEditKeyboardCursor();
    }
}

const struct Unkov004_022af474 data_ov004_022af53c[1] = {{0x4, 0x67}};

const u8 gEditKeyboardExtraKeyInputs[5] = {0xff, 0xff, 0x20, 0x80, 0x0};

char *gEditKeyboardPageInputs[3] = {"1234567890-=qwertyuiop[]asdfghjkl;'`zxcvbnm,./\\",
                                    "!@#$%^&*()_+QWERTYUIOP{}ASDFGHJKL:\"~ZXCVBNM<>?|",
                                    "1234567890-=QWERTYUIOP[]ASDFGHJKL;'`ZXCVBNM,./\\"};
