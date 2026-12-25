#include "ov004/code_02282ffc.h"
#include "code_020757a8.h"
#include "ov004/menu_pair_loading.h"
#include "registers.h"
#include "ov004/code_0229254c.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_02282a74.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02290b5c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_022971ac.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_02297854.h"
#include "ov004/sound_data.h"
#include "ov004/code_02296914.h"
#include "ov004/code_02283214.h"
#include "ov004/code_0227d2d4.h"

char data_ov004_022b1fd0[20] = "char/yb5Multi.nsc.l";

void func_ov004_02282ffc(void) {
    if (func_ov004_0229254c() != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_02282e70);
}

void func_ov004_0228301c(void) {
    func_ov004_02283040();
    func_ov004_0227dc5c(0x19);
    func_ov004_02290b5c();
    func_ov004_02281b5c(func_ov004_022830c0);
}

void func_ov004_02283040(void) {
    LoadFileToVram(data_ov004_022b1fd0, (void *) func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_022830c0(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_022830f4);
}

void func_ov004_022830f4(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(5);
    func_ov004_02281b5c(func_ov004_02283120);
}

void func_ov004_02283120(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_02283148);
}

void func_ov004_02283148(void) {
    func_ov004_0228317c(func_ov004_0228315c());
    func_ov004_02283180();
}

s32 func_ov004_0228315c(void) {
    s32 v1;

    v1 = AreKeysPressed(1);
    if (!v1) {
        return v1;
    }
    return ((s32(*)(...)) func_ov004_0227d4dc)(0);
}

s32 func_ov004_0228317c(s32 a0) {
    return a0;
}

void func_ov004_02283180(void) {
    if (func_ov004_0227d4c8()) {
        return;
    }
    StartSoundSeq(6);
    func_ov004_02281b5c(func_ov004_022831a8);
}

void func_ov004_022831a8(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_022831c8);
}

void func_ov004_022831c8(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartBlendBrightnessFade(3, 1, 0x3f, 0x40);
    StartBlendBrightnessFade(3, 0, 0x3f, 0x40);
    func_ov004_02281b5c(func_ov004_02283214);
}
