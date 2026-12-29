#include "ov004/transfer_warning.h"
#include "ov004/slide_buttons.h"
#include "ov004/application.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/dispcnt_window.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/opt_menu.h"
#include "ov004/transfer_notice.h"
#include "ov004/text_canvas.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "background_screen_and_character_loading.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

void SetupTransferWarning(void) {
    gTransferWarningShowNext = 0;
    LoadTransferWarningFileAndSetBgCnt();
    LoadHlScr(0x13);
    ShowSubScreenMessage(WIFI_MSG_TRANSFER_ABOUT, -1, 0);
    PrintMessage(WIFI_MSG_ASK_TRANSFER_ERASES);
    SetUpdateFunction(StartTransferWarningFadeIn);
}

void LoadTransferWarningFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartTransferWarningFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateTransferWarningFadeIn);
}

u8 gTransferWarningShowNext;

void UpdateTransferWarningFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if (fadeSlotBusy == 0) {
        CreateSlideButtonsForMenuPair(3);
        SetUpdateFunction(UpdateTransferWarningButtonsIn);
    }
}

void UpdateTransferWarningButtonsIn(void) {
    if (GetButtonResult() != BUTTON_RESULT_NOT_READY) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateTransferWarning);
    }
}

void UpdateTransferWarning(void) {
    UpdateTransferWarningInput();
    UpdateTransferWarningNop();
    UpdateTransferWarningResult();
}

void UpdateTransferWarningInput(void) {
    int allKeysPressed;
    allKeysPressed = AreKeysPressed(PAD_KEY_A);
    if (allKeysPressed != 0) {
        SetButtonResultIfNone(1);
    }
    allKeysPressed = AreKeysPressed(PAD_KEY_B);
    if (allKeysPressed != 0) {
        SetButtonResultIfNone(0);
    }
}

void UpdateTransferWarningNop(void) {}

void UpdateTransferWarningResult(void) {
    switch (GetButtonResult()) {
        case 0:
            StartSoundSeq(SOUND_SEQ_CANCEL);
            break;
        case 1:
            StartSoundSeq(SOUND_SEQ_DECIDE);
            gTransferWarningShowNext = 1;
            break;
        default:
            return;
    }
    SetUpdateFunction(StartTransferWarningClose);
}

void StartTransferWarningClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateTransferWarningFadeOut);
}

void UpdateTransferWarningFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        StartSlideButtonsOut();
        if (gTransferWarningShowNext == 0) {
            StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        }
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateTransferWarningRelease);
    }
}

void UpdateTransferWarningRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if ((checkResult == 0) &&
        (((gTransferWarningShowNext != 0 ||
           (checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB), checkResult == 0)) &&
          (checkResult = IsSlideButtonsNotSlidingOut(), checkResult != 0)))) {
        ReleaseBgTextCanvasOfScreen(0);
        if (gTransferWarningShowNext == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, GX_PLANEMASK_BG0);
        }
        ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        if (gTransferWarningShowNext == 0) {
            SetPrimaryMenuPair(0, 1);
            SetUpdateFunction(SetupOptMenu);
            return;
        }
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupTransferNotice);
    }
}
