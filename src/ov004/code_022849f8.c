#include "ov004/code_02284810.h"
#include "ov004/code_022849f8.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "code_020757a8.h"
#include "ov004/code_022844c4.h"
#include "registers.h"
#include "types.h"
#include "ov004/code_02296694.h"
#include "ov004/code_02297854.h"
#include "ov004/sound_data.h"
#include "ov004/code_02285138.h"
#include "ov004/code_02281d94_ov004.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_02283c48.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_022969a4.h"
#include "ov004/sub_screen_message.h"
#include "mi_memory.h"

void func_ov004_022849f8(void) {
    func_ov004_02284a34();
    func_ov004_0227dc5c(0x20);
    gChildWaitMessageSubScreenShown.mUnk_00 = func_ov004_0227da28(0x3c, -1, 0);
    func_ov004_02281b5c(StartChildWaitMessageFadeIn);
}

void func_ov004_02284a34(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

struct Unkov004_022f1a00 gChildWaitMessageSubScreenShown;

u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void CombineDispcntBits(int screen, u32 bits);
void func_ov004_02284b1c(void);

void StartChildWaitMessageFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    if (gChildWaitMessageSubScreenShown.mUnk_00 != 0) {
        StartBlendBrightnessFade(2, 1, 1, 8);
        CombineDispcntBits(1, 1);
    }
    func_ov004_02281b5c(func_ov004_02284b1c);
}

void func_ov004_02284b1c(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(3);
    func_ov004_02281b5c((void (*)(void))((s32(*)(...)) UpdateChildWaitMessageButtonsIn));
}

int func_ov004_0227d4c8(void);
BOOL IsChildWaitSessionReleased(void);
void func_ov004_02284b8c(void);
void func_ov004_0227d53c(void);

void UpdateChildWaitMessageButtonsIn(void) {
    if (func_ov004_0227d4c8() != -2 && IsChildWaitSessionReleased() != 0) {
        func_ov004_0227d53c();
        func_ov004_02281b5c(func_ov004_02284b8c);
    }
}

void func_ov004_02284b8c(void) {
    func_ov004_02284ba0();
    func_ov004_02284bd8();
    func_ov004_02284bdc();
}

void func_ov004_02284ba0(void) {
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

void func_ov004_02284bd8(void) {}

void func_ov004_02284bdc(void) {
    switch (func_ov004_0227d4c8()) {
        case 1:
            gChildWaitMessageSubScreenShown.mUnk_01 = 1;
            StartSoundSeq(6);
            break;
        case 0:
            gChildWaitMessageSubScreenShown.mUnk_01 = 0;
            StartSoundSeq(7);
            break;
        default:
            return;
    }
    func_ov004_02281b5c(func_ov004_02284c34);
}

void func_ov004_02284c34(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_02284c54);
}

void func_ov004_02284c54(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    func_ov004_0227d498();
    if (gChildWaitMessageSubScreenShown.mUnk_01 == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c(func_ov004_02284cb8);
}

void func_ov004_02284cb8(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = IsBlendBrightnessFadeSlotBusy(1);
    if (v1 != 0) {
        return;
    }
    v2 = IsBlendBrightnessFadeSlotBusy(0);
    if (v2 != 0) {
        return;
    }
    v3 = func_ov004_0227d510();
    if (v3 == 0) {
        return;
    }
    func_ov004_02296e60(0);
    if (gChildWaitMessageSubScreenShown.mUnk_01 == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
    }
    ClearDispcntBits(0, 0x15);
    if (gChildWaitMessageSubScreenShown.mUnk_01 == 0) {
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(func_ov004_022836f8);
        return;
    }
    func_ov004_02281b6c(0, 1);
    func_ov004_02281b5c(func_ov004_02285158);
}
