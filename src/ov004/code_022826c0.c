#include "ov004/code_022826c0.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/selection_objects.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/code_02290fa8.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"
#include "ov004/code_02282c38.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_0228c6c0.h"
#include "ov004/code_0228f544.h"
#include "ov004/code_02291ae4.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227da14.h"

struct Unkov004_022f19dc data_ov004_022f19dc;

const Rect data_ov004_022af8e6[2] = {{8, 0x20, 0xac, 0xa0}, {0xb4, 0x20, 0xf8, 0xa0}};

void func_ov004_022826c0(void) {
    func_ov004_0228273c();
    LoadHlScr(0);
    func_ov004_0227da28(0x2e, -1, 0);
    LoadMenuPairScreenMap(4);
    func_ov004_0227de98(
        data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mX, data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mRight,
        data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mY, data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mBottom);
    func_ov004_02281b5c(func_ov004_02282828);
}

void func_ov004_0228273c(void) {
    char b0[] = "char/ybBgStep11.ncl.l";

    LoadFileToVram("char/jbBgStep1.ncg.l", func_02075c28);
    LoadFileToVram("char/jbBgStep1.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/jb2Menu.nsc.l", func_02075928);
    data_ov004_022f19dc.mUnk_04 = LoadFile(BuildFilePathWithLanguage(b0), 0, 4);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_02282828(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    func_ov004_02281b5c(func_ov004_0228287c);
}

void func_ov004_0228287c(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(0);
    func_ov004_02281b5c(func_ov004_022828b8);
}

void func_ov004_022828b8(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_022828e0);
}

void func_ov004_022828e0(void) {
    func_ov004_022828f4();
    func_ov004_02282a20();
    UpdateJb2MenuResult();
}

void func_ov004_022828f4(void) {
    u32 v1;

    for (v1 = 0; v1 < 2; v1++) {
        if (IsTouchPressedInRect(&data_ov004_022af8e6[v1])) {
            func_ov004_0227d4dc(1);
            data_ov004_022f19dc.mUnk_00 = v1;
            func_ov004_0227de98(data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mX,
                                data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mRight,
                                data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mY,
                                data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mBottom);
            return;
        }
    }
    if (AreKeysPressed(1)) {
        func_ov004_0227d4dc(1);
    } else if (AreKeysPressed(2)) {
        func_ov004_0227d4dc(0);
    } else if (AreKeysPressedOrRepeated(0x40)) {
        func_ov004_02282b88(1);
    } else if (AreKeysPressedOrRepeated(0x80)) {
        func_ov004_02282b88(3);
    } else if (AreKeysPressedOrRepeated(0x20)) {
        func_ov004_02282b88(0);
    } else if (AreKeysPressedOrRepeated(0x10)) {
        func_ov004_02282b88(2);
    }
}

void func_ov004_02282a20(void) {}

const Rect data_ov004_022af8f6[2] = {{0x6, 0x1e, 0x9e, 0x92}, {0xb2, 0x1e, 0xea, 0x92}};

void func_ov004_02282a74(void);
int func_ov004_0227d4c8(void);
void StartSoundSeq(u32 index);
void RequestJb2MenuPaletteRowCopy(void);
void StartMainFadeOut(void);

void UpdateJb2MenuResult(void) {
    switch (func_ov004_0227d4c8()) {
        case 0:
            StartSoundSeq(7);
            func_ov004_02281b5c(StartMainFadeOut);
            break;
        case 1:
            StartSoundSeq(6);
            RequestJb2MenuPaletteRowCopy();
            func_ov004_02281b5c(func_ov004_02282a74);
            break;
    }
}

void func_ov004_02282a74(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_02282a94);
}

void func_ov004_02282a94(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x16, 8);
    func_ov004_02281b5c(func_ov004_02282ae0);
}

void func_ov004_02282ae0(void) {
    s32 v1;

    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227df88();
    HideSubScreenMessage();
    DeleteLoadedFile(data_ov004_022f19dc.mUnk_04);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x14);
    v1 = data_ov004_022f19dc.mUnk_00;
    switch (v1) {
        default:
            return;
        case 0:
            func_ov004_02281b6c(1, 0);
            func_ov004_02281b5c(func_ov004_0228cba4);
            return;
        case 1:
            func_ov004_02281b6c(0, 0);
            func_ov004_02281b5c(func_ov004_022836f8);
            return;
    }
}

void func_ov004_02282b88(s32 a0) {
    if (a0 == 1 || a0 == 3) {
        return;
    }
    data_ov004_022f19dc.mUnk_00 = data_ov004_022f19dc.mUnk_00 ^ 1;
    StartSoundSeq(8);
    func_ov004_0227de98(
        data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mX, data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mRight,
        data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mY, data_ov004_022af8f6[data_ov004_022f19dc.mUnk_00].mBottom);
}

void RequestJb2MenuPaletteRowCopy(void) {
    u8 b0[2] = {1, 2};
    s32 v1;

    v1 = b0[data_ov004_022f19dc.mUnk_00];
    func_ov004_0228f694(data_ov004_022f19dc.mUnk_04, v1, v1);
}
