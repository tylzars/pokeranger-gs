#include "ov004/code_0228e9b0.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0228ebbc.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

void func_ov004_0228e9b0(void) {
    data_ov004_022f1a68 = 0;
    func_ov004_0228e9f0();
    LoadHlScr(8);
    func_ov004_0227dc5c(0x29);
    StartSoundSeq(0x10);
    func_ov004_02281b5c(func_ov004_0228ea70);
}

void func_ov004_0228e9f0(void) {
    LoadFileToVram("char/xb4Multi.nsc.l", func_02075928);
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

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_02281ba8(u32 third, u32 fourth);
void func_ov004_02281b6c(u32 first, u32 second);
void func_ov004_0228e75c(void);
BOOL HideSubScreenMessage(void);
void func_ov004_02296e60(u32 index);

void UpdateUsbNextRelease(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if ((fadeSlotBusy == 0) && (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0), fadeSlotBusy == 0)) {
        func_ov004_02296e60(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        func_ov004_02281b6c(0, 0);
        func_ov004_02281ba8(0, 2);
        func_ov004_02281b5c(func_ov004_0228e75c);
    }
}

void func_ov004_0228eb88(void) {
    s32 v1;

    v1 = data_ov004_022f1a68 + 1;
    data_ov004_022f1a68 = v1;
    if ((u32) (v1 & 0xff) < 0x78) {
        return;
    }
    func_ov004_02281b5c(func_ov004_0228eadc);
}
