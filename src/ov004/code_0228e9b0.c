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

void SetupUsbNext(void) {
    gUsbNextFrames = 0;
    LoadUsbNextFileAndSetBgCnt();
    LoadHlScr(8);
    PrintMessage(0x29);
    StartSoundSeq(0x10);
    SetUpdateFunction(StartUsbNextFadeIn);
}

void LoadUsbNextFileAndSetBgCnt(void) {
    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartUsbNextFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateUsbNextFadeIn);
}

void UpdateUsbNextFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    SetUpdateFunction(UpdateUsbNext);
}

void UpdateUsbNext(void) {
    UpdateUsbNextFrames();
    UpdateUsbNextNop();
}

void UpdateUsbNextNop(void) {}

void StartUsbNextFadeOut(void) {
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    SetUpdateFunction(UpdateUsbNextRelease);
}

u8 gUsbNextFrames;

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void SetSecondaryMenuPair(u32 third, u32 fourth);
void SetPrimaryMenuPair(u32 first, u32 second);
void SetupConnectMessage(void);
BOOL HideSubScreenMessage(void);
void ReleaseBgTextCanvasOfScreen(u32 index);

void UpdateUsbNextRelease(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if ((fadeSlotBusy == 0) && (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0), fadeSlotBusy == 0)) {
        ReleaseBgTextCanvasOfScreen(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        SetPrimaryMenuPair(0, 0);
        SetSecondaryMenuPair(0, 2);
        SetUpdateFunction(SetupConnectMessage);
    }
}

void UpdateUsbNextFrames(void) {
    s32 v1;

    v1 = gUsbNextFrames + 1;
    gUsbNextFrames = v1;
    if ((u32) (v1 & 0xff) < 0x78) {
        return;
    }
    SetUpdateFunction(StartUsbNextFadeOut);
}
