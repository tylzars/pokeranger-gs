#include "ov004/exchange_result.h"
#include "ov004/exchange_key.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/application.h"
#include "ov004/connect_message.h"
#include "ov004/message_box.h"
#include "ov004/code_022969a4.h"
#include "ov004/dispcnt_window.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "code_020757a8.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

u8 gExchangeResultFrames;

void UpdateExchangeKeyMessageResult(void) {
    int messageAnswer;
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        CloseMessageBox();
        SetUpdateFunction(UpdateExchangeKeyMessageClose);
    }
}

void UpdateExchangeKeyMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        SetUpdateFunction(StartExchangeKeyClose);
    }
}

void SetupExchangeResult(void) {
    gExchangeResultFrames = 0;
    LoadExchangeResultFileAndSetBgCnt();
    LoadHlSetScr();
    PrintMessage(WIFI_MSG_SIMPLE_START_COMPLETE);
    StartSoundSeq(SOUND_SEQ_SUCCESS);
    SetUpdateFunction(StartExchangeResultFadeIn);
}

void LoadExchangeResultFileAndSetBgCnt(void) {
    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartExchangeResultFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateExchangeResultFadeIn);
}

void UpdateExchangeResultFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0) {
        SetUpdateFunction(UpdateExchangeResult);
    }
}

void UpdateExchangeResult(void) {
    UpdateExchangeResultFrames();
    UpdateExchangeResultNop();
}

void UpdateExchangeResultNop(void) {}

void StartExchangeResultFadeOut(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateExchangeResultRelease);
}

void UpdateExchangeResultRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    ReleaseBgTextCanvasOfScreen(0);
    HideSubScreenMessage();
    ClearDispcntBits(1, GX_PLANEMASK_BG0);
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetPrimaryMenuPair(0, 0);
    SetSecondaryMenuPair(0, 1);
    SetUpdateFunction(SetupConnectMessage);
}

void UpdateExchangeResultFrames(void) {
    gExchangeResultFrames++;
    if (gExchangeResultFrames >= 120) {
        SetUpdateFunction(StartExchangeResultFadeOut);
    }
}
