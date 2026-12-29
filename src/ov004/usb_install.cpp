#include "ov004/usb_install.h"
#include "ov004/usb_done.h"
#include "ov004/sub_screen_message.h"
#include "ov004/dispcnt_window.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/application.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/hl_scr.h"
#include "ov004/slide_buttons.h"
#include "ov004/sound_data.h"
#include "ov004/connection_list.h"
#include "ov004/usb.h"
#include "ov004/text_canvas.h"
#include "background_screen_and_character_loading.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

void SetupUsbInstall(void) {
    gUsbInstallChosen = FALSE;
    LoadUsbInstallFilesAndSetBgCnt();
    LoadHlScr(8);
    ShowSubScreenMessage(WIFI_MSG_USB_SOLD_SEPARATELY, -1, 0);
    CreateObjectsForMenuPair(1);
    PrintMessage(WIFI_MSG_USB_INSTALL_AND_INSERT);
    SetUpdateFunction(StartUsbInstallFadeIn);
}

void LoadUsbInstallFilesAndSetBgCnt(void) {
    LoadFileToVram("char/jbBgStep2.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep2.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb3Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartUsbInstallFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateUsbInstallFadeIn);
}

u8 gUsbInstallChosen;

void UpdateUsbInstallFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((fadeSlotBusy == 0) &&
        (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), fadeSlotBusy == 0)) {
        CreateSlideButtonsForMenuPair(6);
        SetUpdateFunction(UpdateUsbInstallButtonsIn);
    }
}

void UpdateUsbInstallButtonsIn(void) {
    if (GetButtonResult() == BUTTON_RESULT_NOT_READY) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateUsbInstall);
}

void UpdateUsbInstall(void) {
    UpdateUsbInstallInput();
    UpdateUsbInstallNop();
    UpdateUsbInstallResult();
}

void UpdateUsbInstallInput(void) {
    BOOL keysPressed;

    if (AreKeysPressed(PAD_KEY_A)) {
        SetButtonResultIfNone(1);
    }
    keysPressed = AreKeysPressed(PAD_KEY_B);
    if (!keysPressed) {
        return;
    }
    SetButtonResultIfNone(0);
}

void UpdateUsbInstallNop(void) {}

void UpdateUsbInstallResult(void) {
    switch (GetButtonResult()) {
        default:
            return;
        case 0:
            StartSoundSeq(SOUND_SEQ_CANCEL);
            break;
        case 1:
            StartSoundSeq(SOUND_SEQ_DECIDE);
            gUsbInstallChosen = TRUE;
            break;
    }
    SetUpdateFunction(StartUsbInstallClose);
}

void StartUsbInstallClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateUsbInstallFadeOut);
}

void UpdateUsbInstallFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    StartSlideButtonsOut();
    if (gUsbInstallChosen == FALSE) {
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    }
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateUsbInstallRelease);
}

void UpdateUsbInstallRelease(void) {
    int queryResult;
    queryResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if ((queryResult == 0) &&
        (((gUsbInstallChosen != FALSE ||
           (queryResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB), queryResult == 0)) &&
          (queryResult = IsSlideButtonsNotSlidingOut(), queryResult != 0)))) {
        ReleaseBgTextCanvasOfScreen(0);
        if (gUsbInstallChosen == FALSE) {
            HideSubScreenMessage();
            ClearDispcntBits(1, GX_PLANEMASK_BG0);
        }
        ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        if (gUsbInstallChosen == FALSE) {
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(CreateAp);
            return;
        }
        SetPrimaryMenuPair(2, 1);
        SetUpdateFunction(SetupUsb);
    }
}
