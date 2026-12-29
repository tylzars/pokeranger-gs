#include "ov004/dispcnt_window.h"
#include "ov004/connection_list.h"
#include "ov004/sub_screen_message.h"
#include "ov004/ap_store.h"
#include "ov004/hl_scr.h"
#include "ov004/record_saved.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/application.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/message_box.h"
#include "background_screen_and_character_loading.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "gx_inlines.h"
#include "ov004/wifi_messages.h"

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
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateRecordSavedFadeIn);
}

void UpdateRecordSavedFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    CreateMessageBox(WIFI_MSG_CHANGES_SAVED, MESSAGE_BOX_KIND_TIMED, 1, -1, 0);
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
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ,
                             8);
    SetUpdateFunction(UpdateRecordSavedRelease);
}

void UpdateRecordSavedRelease(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((fadeSlotBusy == 0) &&
        (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), fadeSlotBusy == 0)) {
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
        ClearDispcntBits(0, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        SetPrimaryMenuPair(2, 1);
        SetUpdateFunction(CreateAp);
    }
}
