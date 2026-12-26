#include "ov004/code_0228e9b0.h"
#include "code_020757a8.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/code_0228ebbc.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"
#include "ov004/code_0229768c.h"
#include "ov004/sound_data.h"

void func_ov004_0228ebbc(void) {
    gXb3MultiChosen = 0;
    func_ov004_0228ec0c();
    LoadHlScr(8);
    func_ov004_0227da28(0x38, -1, 0);
    func_ov004_0227dbd4(1);
    func_ov004_0227dc5c(0x27);
    func_ov004_02281b5c(func_ov004_0228ecb4);
}

void func_ov004_0228ec0c(void) {
    LoadFileToVram("char/jbBgStep2.ncg.l", func_02075c28);
    LoadFileToVram("char/ybBgStep2.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb3Multi.nsc.l", func_02075928);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void func_ov004_0228ecb4(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    func_ov004_02281b5c(UpdateXb3MultiFadeIn);
}

u8 gXb3MultiChosen;

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_0227dc24(u32 variant);
void func_ov004_0228ed44(void);

void UpdateXb3MultiFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if ((fadeSlotBusy == 0) && (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0), fadeSlotBusy == 0)) {
        func_ov004_0227dc24(6);
        func_ov004_02281b5c(func_ov004_0228ed44);
    }
}

void func_ov004_0228ed44(void) {
    if (func_ov004_0227d4c8() == -2) {
        return;
    }
    func_ov004_0227d53c();
    func_ov004_02281b5c(func_ov004_0228ed6c);
}

void func_ov004_0228ed6c(void) {
    func_ov004_0228ed80();
    func_ov004_0228edb8();
    func_ov004_0228edbc();
}

void func_ov004_0228ed80(void) {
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

void func_ov004_0228edb8(void) {}

void func_ov004_0228edbc(void) {
    switch (func_ov004_0227d4c8()) {
        default:
            return;
        case 0:
            StartSoundSeq(7);
            break;
        case 1:
            StartSoundSeq(6);
            gXb3MultiChosen = 1;
            break;
    }
    func_ov004_02281b5c(func_ov004_0228ee0c);
}

void func_ov004_0228ee0c(void) {
    func_ov004_0227d554();
    StartBlendBrightnessFadeWait(8);
    func_ov004_02281b5c(func_ov004_0228ee2c);
}

void func_ov004_0228ee2c(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    func_ov004_0227d498();
    if (gXb3MultiChosen == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    func_ov004_02281b5c(UpdateXb3MultiRelease);
}

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void func_ov004_0228ef68(void);
extern u8 gXb3MultiChosen;
void func_ov004_02281b6c(u32 first, u32 second);
BOOL func_ov004_0227d510(void);
BOOL HideSubScreenMessage(void);
void func_ov004_0228cba4(void);
void func_ov004_02296e60(u32 index);

void UpdateXb3MultiRelease(void) {
    int queryResult;
    queryResult = IsBlendBrightnessFadeSlotBusy(0);
    if ((queryResult == 0) &&
        (((gXb3MultiChosen != 0 || (queryResult = IsBlendBrightnessFadeSlotBusy(1), queryResult == 0)) &&
          (queryResult = func_ov004_0227d510(), queryResult != 0)))) {
        func_ov004_02296e60(0);
        if (gXb3MultiChosen == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, 1);
        }
        ClearDispcntBits(0, 0x15);
        if (gXb3MultiChosen == 0) {
            func_ov004_02281b6c(2, 1);
            func_ov004_02281b5c(func_ov004_0228cba4);
            return;
        }
        func_ov004_02281b6c(2, 1);
        func_ov004_02281b5c(func_ov004_0228ef68);
    }
}
