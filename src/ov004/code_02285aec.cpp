#include "ov004/code_02285aec.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/hl_scr.h"
#include "ov004/code_02285c3c.h"
#include "ov004/dispcnt_window.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/application.h"
#include "ov004/sound_data.h"
#include "code_020757a8.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

char gValueRecordsNextXb4MultiNscName[20] = "char/xb4Multi.nsc.l";

void SetupValueRecordsNext(void) {
    gValueRecordsNextFrames = 0;
    LoadValueRecordsNextFileAndSetBgCnt();
    LoadHlSetScr();
    PrintMessage(WIFI_MSG_AOSS_COMPLETE);
    StartSoundSeq(SOUND_SEQ_SUCCESS);
    SetUpdateFunction(StartValueRecordsNextFadeIn);
}

s32 LoadValueRecordsNextFileAndSetBgCnt(void) {
    s32 bg2Cnt;

    LoadFileToVram(gValueRecordsNextXb4MultiNscName, GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    bg2Cnt = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG2CNT = bg2Cnt;
    return bg2Cnt;
}

void StartValueRecordsNextFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateValueRecordsNextFadeIn);
}

void UpdateValueRecordsNextFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    SetUpdateFunction(UpdateValueRecordsNext);
}

void UpdateValueRecordsNext(void) {
    UpdateValueRecordsNextFrames();
    UpdateValueRecordsNextNop();
}

void UpdateValueRecordsNextNop(void) {}

void StartValueRecordsNextFadeOut(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateValueRecordsNextRelease);
}

u8 gValueRecordsNextFrames;
