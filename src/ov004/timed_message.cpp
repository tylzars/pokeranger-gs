#include "ov004/child_wait_session_object.h"
#include "ov004/timed_message.h"
#include "ov004/opt_menu_message.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/application.h"
#include "ov004/dispcnt_window.h"
#include "ov004/opt_menu.h"
#include "ov004/code_022969a4.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sub_screen_message.h"
#include "registers.h"
#include "types.h"
#include "code_020757a8.h"

void SetupTimedMessage(void) {
    gTimedMessageFrames = 0;
    LoadTimedMessageFileAndSetBgCnt();
    PrintMessage(0x21);
    SetUpdateFunction(StartTimedMessageFadeIn);
}

void LoadTimedMessageFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartTimedMessageFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateTimedMessageFadeIn);
}

u8 gTimedMessageFrames;

void UpdateTimedMessageFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0 && IsChildWaitSessionReleased() != FALSE) {
        SetUpdateFunction(UpdateTimedMessage);
    }
}

void UpdateTimedMessage(void) {
    UpdateTimedMessageFrames();
    UpdateTimedMessageNop();
}

void UpdateTimedMessageNop(void) {}

void StartTimedMessageFadeOut(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, 1, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN, 0x15, 8);
    SetUpdateFunction(UpdateTimedMessageRelease);
}

void UpdateTimedMessageRelease(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((fadeSlotBusy == 0) &&
        (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), fadeSlotBusy == 0)) {
        ReleaseBgTextCanvasOfScreen(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupOptMenu);
    }
}

void UpdateTimedMessageFrames(void) {
    gTimedMessageFrames++;
    if (gTimedMessageFrames >= 120) {
        SetUpdateFunction(StartTimedMessageFadeOut);
    }
}
