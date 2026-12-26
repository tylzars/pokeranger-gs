#include "ov004/code_02284088.h"
#include "code_0207ff84.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02297854.h"
#include "ov004/code_02284298.h"
#include "ov004/sound_data.h"
#include "processor_interrupt_flags_and_halt.h"
#include "registers.h"
#include "types.h"

void func_ov004_02284298(void) {
    func_ov004_022842b8();
    func_ov004_0227dc5c(0x1a);
    func_ov004_02281b5c(func_ov004_02284320);
}

void func_ov004_022842b8(void) {
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_02284320(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_02284354);
}

void func_ov004_02284354(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(4);
    func_ov004_02281b5c(func_ov004_02284390);
}

void func_ov004_02284390(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_022843b8);
}

void func_ov004_022843b8(void) {
    func_ov004_022843cc();
    func_ov004_022843ec();
    func_ov004_022843f0();
}

void func_ov004_022843cc(void) {
    BOOL v1;

    v1 = AreKeysPressed(1);
    if (!v1) {
        return;
    }
    func_ov004_0227d4dc(0);
}

void func_ov004_022843ec(void) {}

void func_ov004_022843f0(void) {
    if (func_ov004_0227d4c8()) {
        return;
    }
    StartSoundSeq(6);
    func_ov004_02281b5c(func_ov004_02284418);
}

void func_ov004_02284418(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(UpdateOptMenuMessageNextFadeOut);
}

void func_ov004_02285158(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void ClearDispcntBits(int screen, u32 bits);
void func_ov004_02281b6c(u32 first, u32 second);
BOOL func_ov004_0227d510(void);
void func_ov004_02296e60(u32 index);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void func_ov004_0227d498(void);

void UpdateOptMenuMessageNextFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if (fadeSlotBusy == 0) {
        func_ov004_0227d498();
        StartBlendBrightnessFade(3, 0, 0x15, 8);
        func_ov004_02281b5c(UpdateOptMenuMessageNextRelease);
    }
}

void UpdateOptMenuMessageNextRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(0);
    if ((checkResult == 0) && (checkResult = func_ov004_0227d510(), checkResult != 0)) {
        func_ov004_02296e60(0);
        ClearDispcntBits(0, 0x15);
        func_ov004_02281b6c(0, 1);
        func_ov004_02281b5c(func_ov004_02285158);
    }
}
