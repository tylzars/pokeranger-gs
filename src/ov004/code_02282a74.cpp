#include "ov004/code_02282a74.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227dbd4.h"
#include "code_020757a8.h"
#include "ov004/code_0227ddc4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_022826c0.h"
#include "ov004/code_02282e90.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_0228cb58.h"
#include "ov004/code_0228f694.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_02295cb8.h"
#include "ov004/code_02296714.h"
#include "ov004/code_02296914.h"
#include "ov004/code_02297854.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "ov004/yb5_multi.h"
#include "registers.h"
#include "types.h"

char data_ov004_022b1fbc[20] = "char/yb5Multi.nsc.l";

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

void func_ov004_02282c38(void) {
    gYb5MultiShowNext = 0;
    func_ov004_02282c80();
    LoadHlScr(0x12);
    func_ov004_0227da28(0x3b, -1, 0);
    func_ov004_0227dc5c(0x17);
    func_ov004_02281b5c(func_ov004_02282d00);
}

void func_ov004_02282c80(void) {
    LoadFileToVram(data_ov004_022b1fbc, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_02282d00(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_02282d54);
}

void func_ov004_02282d54(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(3);
    func_ov004_02281b5c(func_ov004_02282d90);
}

void func_ov004_02282d90(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_02282db8);
}

void func_ov004_02282db8(void) {
    func_ov004_02282dcc();
    func_ov004_02282e04();
    func_ov004_02282e08();
}

void func_ov004_02282dcc(void) {
    BOOL v1;

    if (AreKeysPressed(1)) {
        func_ov004_0227d4dc(1);
    }
    v1 = AreKeysPressed(2);
    if (!v1) {
        return;
    }
    func_ov004_0227d4dc(0);
}

void func_ov004_02282e04(void) {}

void func_ov004_02282e08(void) {
    s32 v1;

    v1 = func_ov004_0227d4c8();
    switch (v1) {
        default:
            return;
        case 0:
            StartSoundSeq(7);
            func_ov004_02281b5c(func_ov004_02282e70);
            return;
        case 1:
            StartSoundSeq(6);
            func_ov004_022921c8(0x18, 0, 1, -1, 0);
            func_ov004_0227d554();
            func_ov004_02281b5c(UpdateYb5MultiMessageResult);
            return;
    }
}

void func_ov004_02282e70(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_02282e90);
}

u8 gYb5MultiShowNext;
