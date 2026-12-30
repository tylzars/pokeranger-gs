#include "Utility/aoss.h"
#include "Utility/blend_brightness_fade.h"
#include "Utility/menu_pair.h"
#include "Utility/application.h"
#include "Utility/sound.h"
#include "background.h"
#include "gx.h"
#include "Utility/wifi.h"

char gAossDoneXb4MultiNscName[20] = "char/xb4Multi.nsc.l";

void SetupAossDone(void) {
    gAossDoneFrames = 0;
    LoadAossDoneFileAndSetBgCnt();
    LoadHlSetScr();
    PrintMessage(WIFI_MSG_AOSS_COMPLETE);
    StartSoundSeq(SOUND_SEQ_SUCCESS);
    SetUpdateFunction(StartAossDoneFadeIn);
}

s32 LoadAossDoneFileAndSetBgCnt(void) {
    s32 bg2Cnt;

    LoadFileToVram(gAossDoneXb4MultiNscName, GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    bg2Cnt = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG2CNT = bg2Cnt;
    return bg2Cnt;
}

void StartAossDoneFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateAossDoneFadeIn);
}

void UpdateAossDoneFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    SetUpdateFunction(UpdateAossDone);
}

void UpdateAossDone(void) {
    UpdateAossDoneFrames();
    UpdateAossDoneNop();
}

void UpdateAossDoneNop(void) {}

void StartAossDoneFadeOut(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateAossDoneRelease);
}

u8 gAossDoneFrames;
