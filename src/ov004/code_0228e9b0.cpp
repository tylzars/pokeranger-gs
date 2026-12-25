#include "ov004/code_0228e9b0.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227dbd4.h"
#include "ov004/code_02281b5c.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_0228eb88.h"
#include "ov004/code_02296714.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/usb_next.h"
#include "registers.h"
#include "types.h"

char data_ov004_022b2500[20] = "char/xb4Multi.nsc.l";

void func_ov004_0228e9b0(void) {
    data_ov004_022f1a68 = 0;
    func_ov004_0228e9f0();
    LoadHlScr(8);
    func_ov004_0227dc5c(0x29);
    StartSoundSeq(0x10);
    func_ov004_02281b5c(func_ov004_0228ea70);
}

void func_ov004_0228e9f0(void) {
    LoadFileToVram(data_ov004_022b2500, func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228ea70(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(func_ov004_0228eaa4);
}

void func_ov004_0228eaa4(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    func_ov004_02281b5c(func_ov004_0228eac8);
}

void func_ov004_0228eac8(void) {
    func_ov004_0228eb88();
    func_ov004_0228ead8();
}

void func_ov004_0228ead8(void) {}

void func_ov004_0228eadc(void) {
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c(UpdateUsbNextRelease);
}

u8 data_ov004_022f1a68;
