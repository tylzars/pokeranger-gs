#include "Utility/transfer.h"
#include "Utility/blend_brightness_fade.h"
#include "Utility/application.h"
#include "Utility/opt_menu.h"
#include "Utility/text_canvas.h"
#include "Utility/menu_pair.h"
#include "background.h"
#include "gx.h"
#include "Utility/wifi.h"

void SetupTransferCancelled(void) {
    gTransferCancelledFrames = 0;
    LoadTransferCancelledFileAndSetBgCnt();
    PrintMessage(WIFI_MSG_TRANSFER_CANCELED);
    SetUpdateFunction(StartTransferCancelledFadeIn);
}

void LoadTransferCancelledFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartTransferCancelledFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateTransferCancelledFadeIn);
}

u8 gTransferCancelledFrames;

void UpdateTransferCancelledFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0 && IsTransferSessionReleased() != FALSE) {
        SetUpdateFunction(UpdateTransferCancelled);
    }
}

void UpdateTransferCancelled(void) {
    UpdateTransferCancelledFrames();
    UpdateTransferCancelledNop();
}

void UpdateTransferCancelledNop(void) {}

void StartTransferCancelledFadeOut(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateTransferCancelledRelease);
}

void UpdateTransferCancelledRelease(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((fadeSlotBusy == 0) &&
        (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), fadeSlotBusy == 0)) {
        ReleaseBgTextCanvasOfScreen(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
        ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupOptMenu);
    }
}

void UpdateTransferCancelledFrames(void) {
    gTransferCancelledFrames++;
    if (gTransferCancelledFrames >= 120) {
        SetUpdateFunction(StartTransferCancelledFadeOut);
    }
}
