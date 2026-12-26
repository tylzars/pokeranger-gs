#include "ov004/dispcnt_window.h"
#include "ov004/ap_screen.h"
#include "ov004/sub_screen_message.h"
#include "ov004/ap_store.h"
#include "ov004/hl_scr.h"
#include "ov004/record_saved.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/application.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/message_box.h"
#include "registers.h"
#include "code_020757a8.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"

void SetupRecordSaved(void) {
    LoadRecordSavedFilesAndSetBgCnt();
    LoadHlSetScr();
    WriteApWorkCopy();
    SetUpdateFunction(StartRecordSavedFadeIn);
}

void LoadRecordSavedFilesAndSetBgCnt(void) {
    LoadFileToVram("char/jbBgStep3.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4None.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartRecordSavedFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, 1, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    SetUpdateFunction(UpdateRecordSavedFadeIn);
}

void UpdateRecordSavedFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    CreateMessageBox(0x44, MESSAGE_BOX_KIND_TIMED, 1, -1, 0);
    SetUpdateFunction(UpdateRecordSaved);
}

void UpdateRecordSaved(void) {
    int messageOpen;
    UpdateRecordSavedInputNop();
    UpdateRecordSavedNop();
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        SetUpdateFunction(StartRecordSavedFadeOut);
    }
}

void UpdateRecordSavedInputNop(void) {}

void UpdateRecordSavedNop(void) {}

void StartRecordSavedFadeOut(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, 1, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN, 0x14, 8);
    SetUpdateFunction(UpdateRecordSavedRelease);
}

void UpdateRecordSavedRelease(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((fadeSlotBusy == 0) &&
        (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), fadeSlotBusy == 0)) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x14);
        SetPrimaryMenuPair(2, 1);
        SetUpdateFunction(CreateAp);
    }
}
