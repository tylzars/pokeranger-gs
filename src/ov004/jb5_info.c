#include "code_02076f0c.h"
#include "ov004/code_022983fc.h"
#include "ov004/jb5_info.h"
#include "ov004/application.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/dispcnt_window.h"
#include "ov004/opt_menu.h"
#include "ov004/code_022969a4.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/slide_buttons.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "code_02274288.h"
#include "code_020757a8.h"
#include "code_020790cc.h"
#include "sprite_animation_control.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

void SetupJb5Info(void) {
    LoadJb5InfoFileAndSetBgCnt();
    LoadHlScr(0x11);
    ShowSubScreenMessage(WIFI_MSG_SYSTEM_INFO, -1, 0);
    PrintJb5Info();
    SetUpdateFunction(StartJb5InfoFadeIn);
}

void LoadJb5InfoFileAndSetBgCnt(void) {
    LoadFileToVram("char/jb5Info.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void PrintJb5Info(void) {
    struct BgTextCanvas *canvas;
    u64 userId;
    s32 groupIndex;
    DWCWiFiInfo wifiInfo;
    s32 idGroups[4];
    u16 text[21];
    char narrowText[20];
    u8 macAddress[6];

    canvas = InitBgTextCanvas(0, 0);
    OS_GetMacAddress(macAddress);
    OS_SNPrintf(narrowText, 20, "%02X-%02X-%02X-%02X-%02X-%02X", macAddress[0], macAddress[1], macAddress[2],
                macAddress[3], macAddress[4], macAddress[5]);
    CopyNarrowToWideString(text, narrowText, 20);
    DrawCanvasTextRect(&canvas->mCanvas, 8, 0x40, 0xf0, 0x1c, 2, (TEXT_CANVAS_FLAG_MIDDLE | TEXT_CANVAS_FLAG_CENTER),
                       text);
    DWCi_BM_GetWiFiInfo(&wifiInfo);
    userId = wifiInfo.mAttestedUserId;
    if (userId != 0) {
        idGroups[3] = (userId % 10) * 1000;
        userId /= 10;
        for (groupIndex = 0; groupIndex < 3; groupIndex++) {
            idGroups[2 - groupIndex] = userId % 10000;
            userId /= 10000;
        }
        OS_SNPrintf(narrowText, 20, "%04d-%04d-%04d-%04d", idGroups[0], idGroups[1], idGroups[2], idGroups[3]);
        CopyNarrowToWideString(text, narrowText, 20);
    } else {
        OS_SNPrintf(narrowText, 20, "-------------------", 0);
        CopyNarrowToWideString(text, narrowText, 20);
    }
    DrawCanvasTextRect(&canvas->mCanvas, 8, 0x78, 0xf0, 0x1c, 2, (TEXT_CANVAS_FLAG_MIDDLE | TEXT_CANVAS_FLAG_CENTER),
                       text);
    RequestBgTextCanvasUpload(canvas);
}

void StartJb5InfoFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateJb5InfoFadeIn);
}

void UpdateJb5InfoFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(2);
    SetUpdateFunction(UpdateJb5InfoButtonsIn);
}

void UpdateJb5InfoButtonsIn(void) {
    if (GetButtonResult() == BUTTON_RESULT_NOT_READY) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateJb5Info);
}

void UpdateJb5Info(void) {
    UpdateJb5InfoInput();
    UpdateJb5InfoNop();
    UpdateJb5InfoResult();
}

void UpdateJb5InfoInput(void) {
    if (AreKeysPressed(PAD_KEY_B)) {
        SetButtonResultIfNone(0);
    }
}

void UpdateJb5InfoNop(void) {}

void UpdateJb5InfoResult(void) {
    if (GetButtonResult() == 0) {
        StartSoundSeq(SOUND_SEQ_CANCEL);
        SetUpdateFunction(StartJb5InfoClose);
    }
}

void StartJb5InfoClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateJb5InfoFadeOut);
}

void UpdateJb5InfoFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    StartSlideButtonsOut();
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateJb5InfoRelease);
}

void UpdateJb5InfoRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) == 0 &&
        IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0 && IsSlideButtonsNotSlidingOut() != FALSE) {
        ReleaseBgTextCanvasOfScreen(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
        ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupOptMenu);
    }
}
