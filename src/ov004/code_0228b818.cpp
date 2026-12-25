#include "ov004/code_0228b818.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d2d4.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_0228b7bc.h"
#include "ov004/code_0228ba3c.h"
#include "ov004/code_02296714.h"
#include "ov004/code_02296914.h"
#include "ov004/code_02297854.h"
#include "ov004/exchange_entry.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "code_020779a0.h"
#include "registers.h"
#include "types.h"

char data_ov004_022b231c[20] = "char/xb4Multi.nsc.l";

s32 func_ov004_0228b818(void) {
    s32 v1;

    LoadFileToVram(data_ov004_022b231c, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    v1 = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG2CNT = v1;
    return v1;
}

void func_ov004_0228b898(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_0228b8cc);
}

void func_ov004_0228b8cc(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_0227dc24(1);
    func_ov004_02281b5c(func_ov004_0228b8f8);
}

void func_ov004_0228b8f8(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_0228b920);
}

void func_ov004_0228b920(void) {
    func_020779a0(10);
    func_ov004_0228bb04();
    func_ov004_0228b940();
    func_ov004_0228b978();
    func_ov004_0228b97c();
}

void func_ov004_0228b940(void) {
    BOOL v1;

    if (AreKeysPressed(2) != 0) {
        func_ov004_0227d4dc(0);
        return;
    }
    v1 = func_ov004_0228b7bc();
    if (!v1) {
        return;
    }
    func_ov004_0227d4dc(0);
}

void func_ov004_0228b978(void) {}

void func_ov004_0228b97c(void) {
    if (func_ov004_0227d4c8()) {
        return;
    }
    StopSoundSeq();
    StartSoundSeq(7);
    func_ov004_02281b5c(func_ov004_0228b9a8);
}

void func_ov004_0228b9a8(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(UpdateExchangeEntryFadeOut);
}
