#include "ov004/connect_done.h"
#include "ov004/connect.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/dispcnt_window.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/application.h"
#include "ov004/setting_list.h"
#include "ov004/top_menu.h"
#include "ov004/main_start_quit.h"
#include "ov004/menu_pair_objects.h"
#include "ov004/sub_screen_message.h"
#include "background_screen_and_character_loading.h"
#include "gx_inlines.h"
#include "ov004/wifi_messages.h"

char gConnectDoneXb4MultiNscName[20] = "char/xb4Multi.nsc.l";

void SetupConnectDone(void) {
    gConnectDoneFrames = 0;
    LoadConnectDoneFileAndSetBgCnt();
    PrintMessage(WIFI_MSG_CONNECTION_SUCCESSFUL);
    SetUpdateFunction(StartConnectDoneFadeIn);
}

void LoadConnectDoneFileAndSetBgCnt(void) {
    LoadFileToVram(gConnectDoneXb4MultiNscName, GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartConnectDoneFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateConnectDoneFadeIn);
}

void UpdateConnectDoneFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    SetUpdateFunction(UpdateConnectDone);
}

void UpdateConnectDone(void) {
    UpdateConnectDoneFrames();
    UpdateConnectDoneNop();
}

void UpdateConnectDoneNop(void) {}

u8 gConnectDoneFrames;

void StartConnectDoneFadeOut(void) {
    int secondaryPairSecond[1];
    GetScreenArgs(NULL, secondaryPairSecond);
    if (secondaryPairSecond[0] != 0) {
        StartMenuPairObjectsSlideOut();
    }
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateConnectDoneRelease);
}

void UpdateConnectDoneRelease(void) {
    int queryResult;
    int secondaryPairSecond[1];
    queryResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (((queryResult == 0) &&
         (queryResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), queryResult == 0)) &&
        (queryResult = IsMenuPairObjectsNotSlidingOut(), queryResult != 0)) {
        ReleaseBgTextCanvasOfScreen(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
        ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        SetPrimaryMenuPair(2, 1);
        GetScreenArgs(NULL, secondaryPairSecond);
        if (secondaryPairSecond[0] == 0) {
            SetScreenArgs(0, 0);
            SetUpdateFunction(CreateSettingList);
            return;
        }
        SetUpdateFunction(SetupTopMenu);
    }
}

void UpdateConnectDoneFrames(void) {
    s32 secondaryPairSecond;
    gConnectDoneFrames++;
    if (gConnectDoneFrames >= 0xb4) {
        GetScreenArgs(NULL, &secondaryPairSecond);
        switch (GetMode()) {
            case 0:
                break;
            case 1:
                if (secondaryPairSecond != 0) {
                    SetUpdateFunction(StartMainFadeOut);
                    return;
                }
                break;
        }
        SetUpdateFunction(StartConnectDoneFadeOut);
    }
}
