#include "ov004/code_02284088.h"
#include "code_0207ff84.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_02296914.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02297854.h"
#include "ov004/opt_menu_message_next.h"
#include "ov004/sound_data.h"
#include "processor_interrupt_flags_and_halt.h"
#include "registers.h"
#include "types.h"

void func_ov004_02284088(void) {
    func_ov004_022840a8();
    func_ov004_0227dc5c(0x1f);
    func_ov004_02281b5c(func_ov004_02284110);
}

void func_ov004_022840a8(void) {
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_02284110(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_02284144);
}

void func_ov004_02284144(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(5);
    func_ov004_02281b5c(func_ov004_02284170);
}

void func_ov004_02284170(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_02284198);
}

void func_ov004_02284198(void) {
    func_ov004_022841ac();
    func_ov004_022841cc();
    func_ov004_022841d0();
}

void func_ov004_022841ac(void) {
    BOOL v1;

    v1 = AreKeysPressed(1);
    if (!v1) {
        return;
    }
    func_ov004_0227d4dc(0);
}

void func_ov004_022841cc(void) {}

void func_ov004_022841d0(void) {
    if (func_ov004_0227d4c8()) {
        return;
    }
    StartSoundSeq(6);
    func_ov004_02281b5c(func_ov004_022841f8);
}

void func_ov004_022841f8(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_02284218);
}

void func_ov004_02284218(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartBlendBrightnessFade(3, 1, 0x3f, 0x40);
    StartBlendBrightnessFade(3, 0, 0x3f, 0x40);
    func_ov004_02281b5c(func_ov004_02284264);
}

void func_ov004_02284264(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    OS_SpinWait(0x1000000);
    PM_ForceToPowerOff();
}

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
