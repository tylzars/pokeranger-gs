#include "ov004/code_02285aec.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_02285c3c.h"
#include "ov004/code_02296714.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"

char data_ov004_022b212c[20] = "char/xb4Multi.nsc.l";

void func_ov004_02285aec(void) {
    data_ov004_022f1a14 = 0;
    func_ov004_02285b28();
    LoadHlSetScr();
    func_ov004_0227dc5c(0x23);
    StartSoundSeq(0x10);
    func_ov004_02281b5c(func_ov004_02285b94);
}

s32 func_ov004_02285b28(void) {
    s32 v1;

    LoadFileToVram(data_ov004_022b212c, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    v1 = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG2CNT = v1;
    return v1;
}

void func_ov004_02285b94(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_02285bc8);
}

void func_ov004_02285bc8(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_02285bec);
}

void func_ov004_02285bec(void) {
    func_ov004_02285cac();
    func_ov004_02285bfc();
}

void func_ov004_02285bfc(void) {}

void func_ov004_02285c00(void) {
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c(func_ov004_02285c3c);
}

u8 data_ov004_022f1a14;
