#include "ov004/usb_next.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/dispcnt_window.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/application.h"
#include "ov004/hl_scr.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "ov004/connect_message.h"
#include "ov004/code_022969a4.h"
#include "registers.h"
#include "types.h"
#include "code_020757a8.h"

char gUsbNextXb4MultiNscName[20] = "char/xb4Multi.nsc.l";

void SetupUsbNext(void) {
    gUsbNextFrames = 0;
    LoadUsbNextFileAndSetBgCnt();
    LoadHlScr(8);
    PrintMessage(0x29);
    StartSoundSeq(0x10);
    SetUpdateFunction(StartUsbNextFadeIn);
}

void LoadUsbNextFileAndSetBgCnt(void) {
    LoadFileToVram(gUsbNextXb4MultiNscName, GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartUsbNextFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateUsbNextFadeIn);
}

void UpdateUsbNextFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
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
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, 1, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN, 0x15, 8);
    SetUpdateFunction(UpdateUsbNextRelease);
}

u8 gUsbNextFrames;

void UpdateUsbNextRelease(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((fadeSlotBusy == 0) &&
        (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), fadeSlotBusy == 0)) {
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
    s32 frames;

    frames = gUsbNextFrames + 1;
    gUsbNextFrames = frames;
    if ((u32) (frames & 0xff) < 0x78) {
        return;
    }
    SetUpdateFunction(StartUsbNextFadeOut);
}
