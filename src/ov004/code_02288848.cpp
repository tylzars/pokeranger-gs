#include "ov004/code_02288848.h"
#include "code_022746e0.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/edit_addr.h"
#include "ov004/code_02287b10.h"
#include "ov004/code_0228857c.h"
#include "ov004/code_02290c0c.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/sound_data.h"
#include "types.h"

void func_ov004_02288848(void) {
    u8 *v3;
    s32 v1;
    s32 v2;

    for (v1 = 0; v1 < 4; v1++) {
        v3 = gEditAddr->mText + v1 * 3;
        for (v2 = 0; v2 < 3; v2++) {
            if (v3[v2] != 0x30 && v3[v2] != 0x20 && v3[v2] != 0) {
                break;
            }
            v3[v2] = v2 == 2 ? 0x30 : 0x20;
        }
    }
    func_ov004_02288620();
}

s32 func_ov004_022888c0(void) {
    s32 v1 = 0;
    s32 v3;
    u8 b8[4] = "255";
    s32 b4;
    u8 b0[4];
    u8 *p;
    s32 v2;

    for (; v1 < 4; v1++) {
        p = gEditAddr->mText + v1 * 3;
        if (p[0] != 0x20) {
            for (v2 = 0; v2 < 3; v2++) {
                if (p[v2] > b8[v2]) {
                    return 0;
                }
                if (p[v2] < b8[v2]) {
                    break;
                }
            }
        }
    }
    ParseAddressText((char *) gEditAddr->mText, b0);
    func_ov004_02281bbc(&b4, 0);
    if (b4 == 1) {
        v3 = 0;
        for (v1 = 0; v1 < 4; v1++) {
            for (v2 = 0; v2 < 8; v2++) {
                if (v3 != 0) {
                    if ((b0[v1] & (1 << (7 - v2))) != 0) {
                        return 0;
                    }
                } else if ((b0[v1] & (1 << (7 - v2))) == 0) {
                    v3 = 1;
                }
            }
        }
        return 1;
    }
    return DWC_BACKUPlCheckAddress(b0) != 0;
}

void func_ov004_02288a14(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    func_ov004_02281b5c(func_ov004_02288a40);
}

void func_ov004_02288a40(void) {
    OamEntry *v1;

    if (func_ov004_0229254c() != 0) {
        return;
    }
    v1 = gEditAddr->mOamEntry;
    v1->mAttr01 = v1->mAttr01 & 0xc1fffcff;
    func_ov004_02281b5c(UpdateEditAddrFadeIn);
}
