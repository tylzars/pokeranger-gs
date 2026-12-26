#include "ov004/code_02284c54.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/child_wait.h"
#include "ov004/code_02281d94_ov004.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_02283c48.h"
#include "ov004/code_022849c4.h"
#include "ov004/code_02291e28.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02297854.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "registers.h"
#include "types.h"
#include "mi_memory.h"

struct Unkov004_022f1a04 data_ov004_022f1a04;

void func_ov004_02284d60(void) {
    struct Unkov004_02281f1c *v1;
    struct Unkov004_02296dfc *v2;
    u16 b16[12];

    v1 = (struct Unkov004_02281f1c *) GetChildUserBuffer();
    v2 = func_ov004_02296bfc(0, 0);
    data_ov004_022f1a04.mUnk_01 = 0;
    data_ov004_022f1a04.mUnk_00 = 0;
    func_ov004_02284e30();
    MIi_CpuClear16(0, b16, 0x16);
    MIi_CpuCopy16(v1->mUnk_02, b16, v1->mUnk_01 << 1);
    func_ov004_0229701c(v2, 8, 0x35, 0xf0, 0x1c, 2, 0x480, b16);
    func_ov004_02297188((Unkov004_02296dfc *) v2);
    SetChildWaitCallback(func_ov004_02285124);
    func_ov004_022921c8(0x1d, 4, 0, -1, 0);
    func_ov004_02281b5c(func_ov004_02284eb0);
}

void func_ov004_02284e30(void) {
    LoadFileToVram("char/jb5Move.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_02284eb0(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_02284ee4);
}

void func_ov004_02284ee4(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_02284f08);
}

void func_ov004_02284f08(void) {
    if (GetMessageBoxResult() == -2) {
        return;
    }
    func_ov004_02281b5c(func_ov004_02284f2c);
}

void func_ov004_02284f2c(void) {
    func_ov004_02284f9c();
    func_ov004_02284fa0();
    switch (GetMessageBoxResult()) {
        case 0:
            data_ov004_022f1a04.mUnk_01 = 0;
            StartSoundSeq(7);
            break;
        case 1:
            data_ov004_022f1a04.mUnk_01 = 1;
            StartSoundSeq(0xe);
            break;
        default:
            return;
    }
    SetChildWaitCallback(0);
    CloseMessageBox();
    func_ov004_02281b5c(func_ov004_02284fa4);
}

void func_ov004_02284f9c(void) {}

void func_ov004_02284fa0(void) {}

void func_ov004_02284fa4(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    if (data_ov004_022f1a04.mUnk_01 == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c(func_ov004_02285000);
}

void func_ov004_02285000(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    if (data_ov004_022f1a04.mUnk_00 == 0 && data_ov004_022f1a04.mUnk_01 == 1) {
        func_ov004_02281f10();
    } else {
        StartChildWaitStop();
    }
    func_ov004_02281b5c(func_ov004_0228505c);
}

void func_ov004_0228505c(void) {
    s32 v1;

    if ((data_ov004_022f1a04.mUnk_00 != 0 || data_ov004_022f1a04.mUnk_01 == 0) &&
        (v1 = IsChildWaitSessionReleased()) == 0) {
        return;
    }
    func_ov004_02296e60(0);
    ClearDispcntBits(0, 0x15);
    if (data_ov004_022f1a04.mUnk_01 == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
    }
    func_ov004_02281b6c(0, 1);
    if (data_ov004_022f1a04.mUnk_00 != 0) {
        func_ov004_02281b5c(func_ov004_022849f8);
        return;
    }
    if (data_ov004_022f1a04.mUnk_01 == 0) {
        ClearDispcntBits(1, 1);
        func_ov004_02281b5c(func_ov004_022836f8);
        return;
    }
    func_ov004_02281b5c(func_ov004_02283e10);
}

void func_ov004_02285124(void) {
    data_ov004_022f1a04.mUnk_00 = 1;
}
