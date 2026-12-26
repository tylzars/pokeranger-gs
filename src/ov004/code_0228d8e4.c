#include "ov004/code_022971ac.h"
#include "ov004/code_0228cba4.h"
#include "code_020757a8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/selection_objects.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_02285530.h"
#include "ov004/code_022890c0.h"
#include "ov004/code_0228bbd4.h"
#include "ov004/code_0228c6c0.h"
#include "ov004/code_0228f544.h"
#include "ov004/ap_store.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227da14.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

const s8 data_ov004_022afc86[2][4][4] = {{{-1, -2, -1, -2}, {3, 0, 3, 0}, {-1, -1, -1, -1}, {1, 0, 1, 0}},
                                         {{-1, -2, -1, -2}, {3, 0, 2, 0}, {1, 0, 3, 0}, {2, 0, 1, 0}}};
const Rect data_ov004_022afcf0[2][4] = {
    {{6, 0x1e, 0xea, 0x4e}, {6, 0x62, 0x70, 0x92}, {0, 0, 0, 0}, {0x80, 0x62, 0xea, 0x92}},
    {{6, 0x1e, 0xea, 0x4e}, {6, 0x62, 0x56, 0x92}, {0x66, 0x62, 0xb6, 0x92}, {0xc6, 0x62, 0xea, 0x92}}};
const Rect data_ov004_022afcb0[2][4] = {
    {{8, 0x20, 0xf8, 0x5c}, {8, 0x64, 0x7e, 0xa0}, {0, 0, 0, 0}, {0x83, 0x64, 0xf8, 0xa0}},
    {{8, 0x20, 0xf8, 0x5c}, {8, 0x64, 0x64, 0xa0}, {0x68, 0x64, 0xc4, 0xa0}, {0xc8, 0x64, 0xf8, 0xa0}}};
const s8 data_ov004_022afca8[8] = {3, -1, -1, -1, -1, -1, 6, 0};
struct WayState data_ov004_022f1a54;

void func_ov004_0228d8e4(void) {
    ApWorkCopy *v1;

    v1 = GetApWorkCopy();
    data_ov004_022f1a54.mChosen = 0;
    if (data_ov004_022f1a54.mSavedIndex == 0) {
        data_ov004_022f1a54.mSavedIndex = 1;
    }
    if (func_ov004_02281be4() != 0) {
        if (data_ov004_022f1a54.mSelectedIndex == 2) {
            data_ov004_022f1a54.mSelectedIndex = 0;
        }
        if (data_ov004_022f1a54.mSavedIndex == 2) {
            data_ov004_022f1a54.mSavedIndex = 1;
        }
    }
    func_ov004_0228da08();
    LoadHlSetScr();
    func_ov004_0227da28(0x32, data_ov004_022afca8[func_ov004_02281be4()], v1->mEntryIndex + 1);
    func_ov004_0227dbd4(1);
    func_ov004_0227de98(data_ov004_022afcf0[func_ov004_02281c0c(1)][data_ov004_022f1a54.mSelectedIndex].mX,
                        data_ov004_022afcf0[func_ov004_02281c0c(1)][data_ov004_022f1a54.mSelectedIndex].mRight,
                        data_ov004_022afcf0[func_ov004_02281c0c(1)][data_ov004_022f1a54.mSelectedIndex].mY,
                        data_ov004_022afcf0[func_ov004_02281c0c(1)][data_ov004_022f1a54.mSelectedIndex].mBottom);
    func_ov004_02281b5c(func_ov004_0228daf4);
}

void func_ov004_0228da08(void) {
    char b0[] = "char/ybBgStep21.ncl.l";

    LoadFileToVram("char/jbBgStep2.ncg.l", func_02075c28);
    LoadFileToVram("char/ybBgStep2.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/jb3Way.nsc.l", func_02075928);
    data_ov004_022f1a54.mYbBgStep21Ncl = LoadFile(BuildFilePathWithLanguage(b0), 0, 4);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228daf4(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    func_ov004_02281b5c(func_ov004_0228db48);
}

void func_ov004_0228db48(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(0);
    func_ov004_02281b5c(func_ov004_0228db84);
}

void func_ov004_0228db84(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_0228dbac);
}

void func_ov004_0228dbac(void) {
    func_ov004_0228dbc0();
    func_ov004_0228dd44();
    func_ov004_0228dd48();
}

void func_ov004_0228dbc0(void) {
    u32 v1;

    for (v1 = 0; v1 < 4; v1++) {
        if (IsTouchPressedInRect(&data_ov004_022afcb0[func_ov004_02281c0c(1)][v1])) {
            func_ov004_0227d4dc(1);
            data_ov004_022f1a54.mSelectedIndex = v1;
            func_ov004_0227de98(
                data_ov004_022afcf0[func_ov004_02281c0c(1)][data_ov004_022f1a54.mSelectedIndex].mX,
                data_ov004_022afcf0[func_ov004_02281c0c(1)][data_ov004_022f1a54.mSelectedIndex].mRight,
                data_ov004_022afcf0[func_ov004_02281c0c(1)][data_ov004_022f1a54.mSelectedIndex].mY,
                data_ov004_022afcf0[func_ov004_02281c0c(1)][data_ov004_022f1a54.mSelectedIndex].mBottom);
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
        func_ov004_0228df50(1);
        return;
    }
    if (AreKeysPressedOrRepeated(0x80) != 0) {
        func_ov004_0228df50(3);
        return;
    }
    if (AreKeysPressedOrRepeated(0x20) != 0) {
        func_ov004_0228df50(0);
        return;
    }
    if (AreKeysPressedOrRepeated(0x10) == 0) {
        return;
    }
    func_ov004_0228df50(2);
}

void func_ov004_0228dd44(void) {}

void func_ov004_0228dd48(void) {
    switch (func_ov004_0227d4c8()) {
        default:
            return;
        case 0:
            StartSoundSeq(7);
            break;
        case 1:
            StartSoundSeq(6);
            func_ov004_0228e044();
            data_ov004_022f1a54.mChosen = 1;
            break;
    }
    func_ov004_02281b5c(func_ov004_0228dd9c);
}

void func_ov004_0228dd9c(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_0228ddbc);
}

void func_ov004_0228ddbc(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (data_ov004_022f1a54.mChosen != 0) {
        func_ov004_0227d498();
    }
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x14, 8);
    func_ov004_02281b5c(func_ov004_0228de20);
}

void func_ov004_0228de20(void) {
    s32 v1;

    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    if (func_ov004_0227d510() == 0) {
        return;
    }
    func_ov004_0227df88();
    HideSubScreenMessage();
    DeleteLoadedFile(data_ov004_022f1a54.mYbBgStep21Ncl);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x14);
    if (data_ov004_022f1a54.mChosen == 0) {
        func_ov004_02281b6c(2, 0);
        func_ov004_02281b5c(func_ov004_0228cba4);
        return;
    }
    v1 = data_ov004_022f1a54.mSelectedIndex;
    switch (v1) {
        case 0:
            func_ov004_02281b6c(2, 1);
            func_ov004_02281b5c(func_ov004_0228c6c0);
            break;
        case 1:
            func_ov004_02281b6c(2, 1);
            func_ov004_02281b5c(func_ov004_02285550);
            break;
        case 2:
            func_ov004_02281b6c(2, 1);
            func_ov004_02281b5c(func_ov004_0228c24c);
            break;
        case 3:
            func_ov004_02281b6c(2, 0);
            func_ov004_02281ba8(0, 0);
            SetJb3ListMode(1);
            func_ov004_02281b5c(func_ov004_022890c0);
            break;
    }
}

void func_ov004_0228df50(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = data_ov004_022f1a54.mSelectedIndex;
    v2 = data_ov004_022afc86[func_ov004_02281c0c(1)][v1][a0];
    if (v2 == -1) {
        return;
    }
    if (v2 == 0) {
        data_ov004_022f1a54.mSavedIndex = v1;
    }
    if (v2 == -2) {
        data_ov004_022f1a54.mSelectedIndex = data_ov004_022f1a54.mSavedIndex;
    } else {
        data_ov004_022f1a54.mSelectedIndex = v2;
    }
    StartSoundSeq(8);
    func_ov004_0227de98(data_ov004_022afcf0[func_ov004_02281c0c(1)][data_ov004_022f1a54.mSelectedIndex].mX,
                        data_ov004_022afcf0[func_ov004_02281c0c(1)][data_ov004_022f1a54.mSelectedIndex].mRight,
                        data_ov004_022afcf0[func_ov004_02281c0c(1)][data_ov004_022f1a54.mSelectedIndex].mY,
                        data_ov004_022afcf0[func_ov004_02281c0c(1)][data_ov004_022f1a54.mSelectedIndex].mBottom);
}

void func_ov004_0228e044(void) {
    u8 b0[4] = {1, 2, 3, 4};
    s32 v5 = b0[data_ov004_022f1a54.mSelectedIndex];

    func_ov004_0228f694(data_ov004_022f1a54.mYbBgStep21Ncl, v5, v5);
}
