#include "ov004/code_022880ec.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02287b10.h"
#include "ov004/code_0228840c.h"
#include "ov004/code_022884a0.h"
#include "ov004/code_0228857c.h"
#include "ov004/code_02288848.h"
#include "ov004/edit_addr_keyboard.h"
#include "ov004/sound_data.h"
#include "types.h"
#include "code_02079d64.h"

void func_ov004_022880ec(void) {
    func_ov004_022880fc();
    func_ov004_022884a0();
}

void func_ov004_022880fc(void) {
    s32 v1;

    v1 = GetEditAddrKeyboardInput();
    switch (v1) {
        case 0:
            return;
        case 0x10:
            if (gEditAddr->mGroupIndex != 0 || gEditAddr->mText[2] != 0) {
                StartSoundSeq(3);
                if (gEditAddr->mText[gEditAddr->mGroupIndex * 3 + 2] == 0) {
                    gEditAddr->mGroupIndex--;
                }
                MI_CpuFill8(&gEditAddr->mText[gEditAddr->mGroupIndex * 3], 0, 3);
                if (gEditAddr->mGroupIndex == 0 && gEditAddr->mText[2] == 0) {
                    SetEditAddrKeyboardRemoveCharEnabled(0);
                }
                SetEditAddrKeyboardAddCharEnabled(1);
                SetEditAddrKeyboardNextGroupEnabled(0);
            }
            break;
        case 0x11:
            if (gEditAddr->mGroupIndex < 3 && gEditAddr->mText[gEditAddr->mGroupIndex * 3 + 2] != 0) {
                StartSoundSeq(1);
                gEditAddr->mGroupIndex++;
                SetEditAddrKeyboardNextGroupEnabled(0);
            }
            break;
        case 0x12:
            gEditAddr->mResult = 0;
            StartSoundSeq(7);
            func_ov004_02281b5c(func_ov004_022884a4);
            return;
        case 0x13:
            if (func_ov004_022888c0() != 0) {
                StartSoundSeq(6);
                gEditAddr->mResult = 1;
            } else {
                gEditAddr->mResult = 2;
                StartSoundSeq(9);
            }
            gEditAddr->mGroupIndex = 3;
            gEditAddr->mOamEntry->mAttr01 = (gEditAddr->mOamEntry->mAttr01 & 0xc1fffcff) | 0x200;
            func_ov004_022886e4();
            func_ov004_02288848();
            func_ov004_02281b5c(func_ov004_022884a4);
            return;
        default:
            if (gEditAddr->mGroupIndex != 3 || IsEditAddrGroupFull(0x1a) == 0) {
                u8 *v2;
                s32 v3;
                StartSoundSeq(1);
                v2 = gEditAddr->mText;
                v3 = gEditAddr->mGroupIndex * 3;
                if (v2[v3 + 2] == 0) {
                    v2[v3 + 2] = v1;
                } else if (v2[v3 + 1] == 0) {
                    v2[v3 + 1] = v2[v3 + 2];
                    v2[v3 + 2] = v1;
                    if (IsEditAddrGroupFull(0x1a) != 0 && gEditAddr->mGroupIndex < 3) {
                        gEditAddr->mGroupIndex++;
                    }
                } else {
                    v2[v3] = v2[v3 + 1];
                    v2[v3 + 1] = v2[v3 + 2];
                    v2[v3 + 2] = v1;
                    if (gEditAddr->mGroupIndex < 3) {
                        gEditAddr->mGroupIndex++;
                    }
                }
                SetEditAddrKeyboardRemoveCharEnabled(1);
                if (gEditAddr->mGroupIndex < 3) {
                    SetEditAddrKeyboardNextGroupEnabled(1);
                } else {
                    SetEditAddrKeyboardNextGroupEnabled(0);
                }
                if (gEditAddr->mGroupIndex == 3 && IsEditAddrGroupFull(0x1a) != 0) {
                    SetEditAddrKeyboardAddCharEnabled(0);
                }
            }
            break;
    }
    func_ov004_02288620();
    func_ov004_022886e4();
}
