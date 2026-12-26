#include "ov004/code_022836f8.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_022971ac.h"
#include "cache_flush_and_invalidate.h"
#include "code_020757a8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/selection_objects.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/code_02290fa8.h"
#include "ov004/sound_data.h"
#include "wifi_settings_nvram_backup.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02079d64.h"
#include "code_02274288.h"
#include "code_02075988.h"
#include "ov004/code_022826c0.h"
#include "ov004/code_02282c38.h"
#include "ov004/code_022844c4.h"
#include "ov004/code_0228f544.h"
#include "ov004/code_02297ef4_ov004.h"
#include "ov004/code_02283e10.h"
#include "ov004/code_0227da14.h"
#include "code_020724c8.h"

struct Unkov004_022f19e8 data_ov004_022f19e8;

const Rect data_ov004_022af952[3] = {{8, 0x24, 0xf8, 0x44}, {8, 0x50, 0xf8, 0x70}, {8, 0x7c, 0xf8, 0x9c}};

void func_ov004_022836f8(void) {
    OamEntry *v1;
    OamEntry *v2;

    data_ov004_022f19e8.mUnk_01 = 0;
    func_ov004_022837c0();
    LoadHlScr(0x10);
    LoadMenuPairScreenMap(3);
    func_ov004_0227da28(0x39, -1, 0);
    v1 = func_ov004_022964e0(0, 0x5b);
    data_ov004_022f19e8.mUnk_08 = v1;
    v1->mAttr01 = (v1->mAttr01 & 0xfe00ff00) | 0x84 | 0xe00000;
    v2 = data_ov004_022f19e8.mUnk_08;
    v2->mAttr2 = (v2->mAttr2 & ~0xc00) | 0xc00;
    func_ov004_0227de98(
        data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mX, data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mRight,
        data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mY, data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mBottom);
    func_ov004_02281b5c(func_ov004_0228395c);
}

void func_ov004_022837c0(void) {
    char b43[] = "char/ybBgOption.ncl.l";
    char b20[] = "char/ybBgOption1.ncl.l";
    DWCWiFiInfo b0;
    u8 *v13;
    u8 *v14;
    s32 v12;
    u8 *v11;

    LoadFileToVram("char/jbBgOption.ncg.l", func_02075c28);
    LoadFileToVram("char/jb5OptMenu.nsc.l", func_02075928);
    data_ov004_022f19e8.mUnk_04 = LoadFile(BuildFilePathWithLanguage(b20), 0, 4);
    v11 = (u8 *) LoadFile(BuildFilePathWithLanguage(b43), 0, 4);
    DWCi_BM_GetWiFiInfo(&b0);
    if (b0.mAttestedUserId == 0) {
        v13 = v11 + 0xc0;
        v14 = v11 + 0x40;
        for (v12 = 0; v12 < 2; v12++, v13 += 0x20, v14 += 0x20) {
            MI_CpuCopy8(v13, v14, 0x20);
        }
    }
    DC_FlushRange(v11, 0x200);
    GX_LoadBGPltt(v11, 0, 0x200);
    DeleteLoadedFile(v11);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228395c(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    func_ov004_02281b5c(func_ov004_022839b0);
}

void func_ov004_022839b0(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(0);
    func_ov004_02281b5c(func_ov004_022839ec);
}

void func_ov004_022839ec(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_02283a14);
}

void func_ov004_02283a14(void) {
    func_ov004_02283b1c(func_ov004_02283a28());
    func_ov004_02283b20();
}

s32 func_ov004_02283a28(void) {
    u32 v1;

    for (v1 = 0; v1 < 3; v1++) {
        if (IsTouchPressedInRect(&data_ov004_022af952[v1])) {
            func_ov004_0227d4dc(1);
            data_ov004_022f19e8.mUnk_00 = v1;
            func_ov004_0227de98(data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mX,
                                data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mRight,
                                data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mY,
                                data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mBottom);
            return;
        }
    }
    if (AreKeysPressed(1)) {
        func_ov004_0227d4dc(1);
    } else if (AreKeysPressed(2)) {
        func_ov004_0227d4dc(0);
    } else if (AreKeysPressedOrRepeated(0x40)) {
        func_ov004_02283d54(1);
    } else if (AreKeysPressedOrRepeated(0x80)) {
        func_ov004_02283d54(3);
    }
}

s32 func_ov004_02283b1c(s32 a0) {
    return a0;
}

void func_ov004_02283b20(void) {
    DWCWiFiInfo b0;

    switch (func_ov004_0227d4c8()) {
        case 0:
            StartSoundSeq(7);
            break;
        case 1:
            DWCi_BM_GetWiFiInfo(&b0);
            if (data_ov004_022f19e8.mUnk_00 != 0 && b0.mAttestedUserId == 0) {
                StartSoundSeq(9);
                func_ov004_0227d4fc(-1);
                return;
            }
            StartSoundSeq(6);
            func_ov004_02283de4();
            data_ov004_022f19e8.mUnk_01 = 1;
            break;
        default:
            return;
    }
    func_ov004_02281b5c(func_ov004_02283bc4);
}

void func_ov004_02283bc4(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_02283be4);
}

void func_ov004_02283be4(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (data_ov004_022f19e8.mUnk_01 != 0) {
        func_ov004_0227d498();
    }
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x14, 8);
    func_ov004_02281b5c(func_ov004_02283c48);
}

const Rect data_ov004_022af96a[3] = {{0x6, 0x22, 0xea, 0x36}, {0x6, 0x4e, 0xea, 0x62}, {0x6, 0x7a, 0xea, 0x8e}};

const Unkov004_022af91c data_ov004_022af91c = {{1, 2, 3}, {0xe0, 0x84}};

void func_ov004_02283c48(void) {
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
    DeleteOamEntry(data_ov004_022f19e8.mUnk_08);
    func_ov004_0227df88();
    HideSubScreenMessage();
    DeleteLoadedFile(data_ov004_022f19e8.mUnk_04);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x14);
    if (data_ov004_022f19e8.mUnk_01 == 0) {
        func_ov004_02281b6c(0, 0);
        func_ov004_02281b5c(func_ov004_022826c0);
        return;
    }
    v1 = data_ov004_022f19e8.mUnk_00;
    switch (v1) {
        default:
            return;
        case 0:
            func_ov004_02281b6c(0, 1);
            func_ov004_02281b5c(func_ov004_02283248);
            return;
        case 1:
            func_ov004_02281b6c(0, 1);
            func_ov004_02281b5c(func_ov004_02282c38);
            return;
        case 2:
            func_ov004_02281b6c(0, 1);
            func_ov004_02281b5c(func_ov004_022844c4);
            return;
    }
}

void func_ov004_02283d54(s32 a0) {
    if (a0 == 1) {
        data_ov004_022f19e8.mUnk_00 = FX_ModS32(data_ov004_022f19e8.mUnk_00 + 2, 3);
    } else {
        data_ov004_022f19e8.mUnk_00 = FX_ModS32(data_ov004_022f19e8.mUnk_00 + 1, 3);
    }
    StartSoundSeq(8);
    func_ov004_0227de98(
        data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mX, data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mRight,
        data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mY, data_ov004_022af96a[data_ov004_022f19e8.mUnk_00].mBottom);
}

void func_ov004_02283de4(void) {
    s32 v1;

    v1 = data_ov004_022af91c.mUnk_00[data_ov004_022f19e8.mUnk_00];
    func_ov004_0228f694(data_ov004_022f19e8.mUnk_04, v1, v1);
}
