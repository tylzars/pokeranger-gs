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

BOOL func_ov004_02285138(void) {
    return ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0);
}

void func_ov004_02285158(void) {
    func_ov004_02281d94(ChildWaitResultCallback);
    gChildWaitResult = 0;
    func_ov004_022851a4();
    func_ov004_0227dc5c(0x1c);
    func_ov004_0227d1c8(0);
    StartSoundSeq(0xb);
    func_ov004_02281b5c(func_ov004_02285224);
}

void func_ov004_022851a4(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_02285224(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_02285258);
}

void func_ov004_02285258(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(1);
    func_ov004_02281b5c(func_ov004_02285284);
}

void func_ov004_02285284(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_02281b5c(func_ov004_022852a8);
}

void func_ov004_022852a8(void) {
    func_ov004_022852bc();
    func_ov004_022852f4();
    func_ov004_022852f8();
}

void func_ov004_022852bc(void) {
    BOOL v1;

    if (AreKeysPressed(2) != 0) {
        func_ov004_0227d4dc(0);
        return;
    }
    v1 = func_ov004_02285138();
    if (!v1) {
        return;
    }
    func_ov004_0227d4dc(0);
}

void func_ov004_022852f4(void) {}

void func_ov004_022852f8(void) {
    if (func_ov004_0227d4c8()) {
        return;
    }
    StopSoundSeq();
    StartSoundSeq(7);
    func_ov004_02281b5c(StartChildWaitClose);
}
