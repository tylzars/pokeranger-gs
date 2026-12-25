#include "ov004/code_022971ac.h"
#include "ov004/code_0228cee0_ov004.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022826c0.h"
#include "ov004/code_022890b0.h"
#include "ov004/code_0228b52c.h"
#include "ov004/code_0228cb58.h"
#include "ov004/code_0228d400.h"
#include "ov004/code_0228eb88.h"
#include "ov004/code_0229030c.h"
#include "ov004/code_02290730.h"
#include "ov004/code_02291188.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_02295f0c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_02296914.h"
#include "ov004/code_02297854.h"
#include "ov004/exp_heap.h"
#include "ov004/main_menu.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "types.h"
#include "vram_load_2d_graphics.h"

const Rect data_ov004_022afbf2[7] = {{8, 0x20, 0x54, 0x56},   {0x5a, 0x20, 0xa6, 0x56}, {0xac, 0x20, 0xf8, 0x56},
                                     {8, 0x78, 0xf8, 0xa0},   {8, 0x54, 0x54, 0x70},    {0x5a, 0x54, 0xa6, 0x70},
                                     {0xac, 0x54, 0xf8, 0x70}};
const Rect data_ov004_022afc2a[7] = {{6, 0x1e, 0x46, 0x48},   {0x58, 0x1e, 0x98, 0x48}, {0xaa, 0x1e, 0xea, 0x48},
                                     {6, 0x76, 0xea, 0x92},   {9, 0x54, 0x43, 0x70},    {0x5b, 0x54, 0x95, 0x70},
                                     {0xad, 0x54, 0xe7, 0x70}};
const s8 data_ov004_022afc64[8] = {3, 0x2d, 0x27, 0x1d, 0x32, 0x30, 6, 0};
char data_ov004_022b2438[24] = "char/ybObjMain.ncl.l";

void func_ov004_0228cee0(void) {
    func_ov004_0228cef4();
    func_ov004_0228cfe8();
    func_ov004_0228cfec();
}

void func_ov004_0228cef4(void) {
    u32 v1;

    for (v1 = 0; v1 < 7; v1++) {
        if (IsTouchPressedInRect(&data_ov004_022afbf2[v1])) {
            func_ov004_0227d4dc(1);
            data_ov004_022f1a4c.mUnk_00 = v1;
            func_ov004_0228d384();
            return;
        }
    }
    if (AreKeysPressed(1) != 0) {
        func_ov004_0227d4dc(1);
        return;
    }
    if (AreKeysPressed(2) != 0) {
        func_ov004_0227d4dc(0);
        return;
    }
    if (AreKeysPressedOrRepeated(0x40) != 0) {
        func_ov004_0228d400(1);
        return;
    }
    if (AreKeysPressedOrRepeated(0x80) != 0) {
        func_ov004_0228d400(3);
        return;
    }
    if (AreKeysPressedOrRepeated(0x20) != 0) {
        func_ov004_0228d400(0);
        return;
    }
    if (AreKeysPressedOrRepeated(0x10) == 0) {
        return;
    }
    func_ov004_0228d400(2);
}

void func_ov004_0228cfe8(void) {}

void func_ov004_0228cfec(void) {
    u32 v3;
    s32 v4;

    switch (func_ov004_0227d4c8()) {
        default:
            return;
        case 0:
            switch (func_ov004_02281bf4()) {
                case 0:
                    StartSoundSeq(7);
                    data_ov004_022f1a4c.mUnk_04->mUnk_1d = 2;
                    break;
                case 1:
                    func_ov004_0227d554();
                    func_ov004_02281b5c(StartMainFadeOut);
                    return;
            }
            break;
        case 1:
            data_ov004_022f1a4c.mUnk_04->mUnk_1d = 1;
            v3 = data_ov004_022f1a4c.mUnk_00;
            if (v3 >= 4) {
                v4 = v3 - 4;
                if (GetApEntrySetType(v4) == 0xff) {
                    StartSoundSeq(9);
                    func_ov004_0227d4fc(-1);
                    return;
                }
                StartSoundSeq(6);
                {
                    s32 v2 = data_ov004_022afc64[func_ov004_02281be4()];
                    func_ov004_022921c8(0x46, 0, 1, v2, v4 + 1);
                }
                func_ov004_0228d5f4();
                func_ov004_0227d554();
                func_ov004_02281b5c(func_ov004_0228d684);
                return;
            }
            if (v3 <= 2) {
                CopyApEntryToWorkCopy(v3);
            }
            StartSoundSeq(6);
            func_ov004_0228d814();
            break;
    }
    func_ov004_02281b5c(func_ov004_0228d120);
}

void func_ov004_0228d120(void) {
    if (data_ov004_022f1a4c.mUnk_04->mUnk_1d == 2) {
        StartMenuPairObjectsSlideOut();
    }
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_0228d15c);
}

void func_ov004_0228d15c(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (data_ov004_022f1a4c.mUnk_04->mUnk_1d == 1 &&
        (data_ov004_022f1a4c.mUnk_00 == 3 || GetApWorkCopy()->mEntry.mSetType != 0xff)) {
        func_ov004_0227d498();
    }
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x14, 8);
    func_ov004_02281b5c(func_ov004_0228d1e0);
}

void func_ov004_0228d1e0(void) {
    u32 v1;
    OamRange *v2;
    u32 v3;
    OamRange *v4;
    s32 v5;

    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    if (IsMenuPairObjectsNotSlidingOut() == 0) {
        return;
    }
    if (func_ov004_0227d510() == 0) {
        return;
    }
    for (v1 = 0; v1 < 3; v1++) {
        v2 = data_ov004_022f1a4c.mUnk_04->mUnk_04[v1];
        if (v2 != 0) {
            func_ov004_022960bc(v2);
        }
    }
    for (v3 = 0; v3 < 3; v3++) {
        v4 = data_ov004_022f1a4c.mUnk_04->mUnk_10[v3];
        if (v4 != 0) {
            func_ov004_022960bc(v4);
        }
    }
    func_ov004_0227df88();
    HideSubScreenMessage();
    DeleteLoadedFile(data_ov004_022f1a4c.mUnk_04->mUnk_00);
    LoadFileToVram(data_ov004_022b2438, GX_LoadOBJPltt);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x14);
    if (data_ov004_022f1a4c.mUnk_04->mUnk_1d == 2) {
        func_ov004_02281b6c(0, 0);
        func_ov004_02281b5c(func_ov004_022826c0);
    } else {
        v5 = data_ov004_022f1a4c.mUnk_00;
        switch (v5) {
            case 0:
            case 1:
            case 2:
                func_ov004_02281b6c(2, 0);
                if (GetApWorkCopy()->mEntry.mSetType == 0xff) {
                    func_ov004_02281b5c(func_ov004_0228d8e4);
                } else {
                    func_ov004_02281ba8(0, 0);
                    SetJb3ListMode(0);
                    func_ov004_02281b5c(func_ov004_022890c0);
                }
                break;
            case 3:
                func_ov004_02281b6c(2, 1);
                func_ov004_02281b5c(func_ov004_0228ebbc);
                break;
        }
    }
    FreeExpHeapBlockAndClearPointer((u8 *) &data_ov004_022f1a4c.mUnk_04);
}

void func_ov004_0228d384(void) {
    u32 v1;

    v1 = data_ov004_022f1a4c.mUnk_00;
    if (v1 < 4) {
        func_ov004_0227de98(data_ov004_022afc2a[v1].mX, data_ov004_022afc2a[v1].mRight, data_ov004_022afc2a[v1].mY,
                            data_ov004_022afc2a[v1].mBottom);
        return;
    }
    func_ov004_0227dddc(0, data_ov004_022afc2a[v1].mX, data_ov004_022afc2a[v1].mRight, data_ov004_022afc2a[v1].mY);
}

struct Unkov004_022f1a4c data_ov004_022f1a4c;
