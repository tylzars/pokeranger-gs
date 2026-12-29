#include "ov004/connect_message.h"
#include "ov004/sub_screen_message.h"
#include "ov004/dispcnt_window.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/application.h"
#include "ov004/ap_scan.h"
#include "ov004/ap_store.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/hl_scr.h"
#include "ov004/message_box.h"
#include "ov004/sound_data.h"
#include "background_screen_and_character_loading.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

char gConnectMessageXb4NoneNscName[20] = "char/xb4None.nsc.l";

void SetupConnectMessage(void) {
    s32 secondaryPairSecond;

    ReleaseApScan();
    GetScreenArgs(NULL, &secondaryPairSecond);
    LoadConnectMessageFileAndSetBgCnt();
    ShowSubScreenMessage(WIFI_MSG_TEST_IN_PROGRESS, -1, 0);
    if (secondaryPairSecond != 2) {
        LoadHlSetScr();
    }
    if (secondaryPairSecond == 1) {
        WriteApWorkCopy();
    }
    SetUpdateFunction(StartConnectMessageFadeIn);
}

void LoadConnectMessageFileAndSetBgCnt(void) {
    LoadFileToVram(gConnectMessageXb4NoneNscName, GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartConnectMessageFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateConnectMessageFadeIn);
}

void UpdateConnectMessageFadeIn(void) {
    ConnectMessageIds messageIds = {{WIFI_MSG_SAVED_START_TEST, WIFI_MSG_SAVED_START_TEST, WIFI_MSG_TEST_STARTING}};
    s32 secondaryPairSecond;
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) == 0 &&
        IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0) {
        GetScreenArgs(NULL, &secondaryPairSecond);
        CreateMessageBox(messageIds.mMessageIndices[secondaryPairSecond], 1, 1, -1, 0);
        SetUpdateFunction(UpdateConnectMessage);
    }
}

void UpdateConnectMessage(void) {
    int messageAnswer;
    UpdateConnectMessageInputNop();
    UpdateConnectMessageNop();
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        CloseMessageBox();
        StartSoundSeq(SOUND_SEQ_DECIDE);
        SetUpdateFunction(UpdateConnectMessageClose);
    }
}

void UpdateConnectMessageInputNop(void) {}

void UpdateConnectMessageNop(void) {}

void UpdateConnectMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateConnectMessageFadeOut);
    }
}

void UpdateConnectMessageFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if (fadeSlotBusy == 0) {
        ClearDispcntBits(0, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupConnect);
    }
}
