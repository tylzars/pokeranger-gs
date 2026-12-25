#include "ov004/code_0227eed8.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0227e698.h"
#include "ov004/code_02297854.h"
#include "ov004/edit_keyboard.h"
#include "ov004/sound_data.h"
#include "types.h"

void func_ov004_0227eed8(void) {
    Rect b0;
    s32 i;

    if (IsTouchDownInRect(&data_ov004_022aff10)) {
        for (i = 0; i < 0x2f; i++) {
            ComputeRectFromOriginAndSize(&data_ov004_022af564[i].mUnk_00, data_ov004_022af520, &b0);
            if (IsTouchDownInRect(&b0)) {
                if (gEditKeyboard->mUnk_11e != i) {
                    goto l1;
                }
                ChangeEditKeyboardHighlight(i);
                goto l2;
            }
        }
        for (i = 2; i < 4; i++) {
            ComputeRectFromOriginAndSize(&data_ov004_022af53c[i].mUnk_00, &data_ov004_022af54c[i].mUnk_00, &b0);
            if (IsTouchDownInRect(&b0)) {
                if (gEditKeyboard->mUnk_11e != i + 0x2f) {
                    goto l1;
                }
                ChangeEditKeyboardHighlight(i + 0x2f);
                if (i != 3) {
                    return;
                }
                if (++gEditKeyboard->mUnk_122 < 0x28) {
                    return;
                }
                if (gEditKeyboard->mUnk_123 == 0) {
                    StartSoundSeq(9);
                    gEditKeyboard->mUnk_11e = -1;
                    return;
                }
                gEditKeyboard->mUnk_11c = 0x80;
                gEditKeyboard->mUnk_122 -= 7;
                return;
            }
        }
        for (i = 0; i < 2; i++) {
            ComputeRectFromOriginAndSize(&data_ov004_022af534[i].mUnk_00, data_ov004_022af51c, &b0);
            if (IsTouchDownInRect(&b0)) {
                if (gEditKeyboard->mUnk_11e != i + 0x33) {
                    goto l1;
                }
                ChangeEditKeyboardHighlight(i + 0x33);
                goto l2;
            }
        }
    }
l1:
    ChangeEditKeyboardHighlight(-1);
l2:
    gEditKeyboard->mUnk_122 = 0;
}
