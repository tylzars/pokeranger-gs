#include "ov004/transfer_failed.h"
#include "ov004/transfer_cancelled.h"
#include "ov004/slide_buttons.h"
#include "ov004/application.h"
#include "ov004/dispcnt_window.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/transfer_wait.h"
#include "ov004/sound_data.h"
#include "ov004/transfer_session_object.h"
#include "ov004/opt_menu.h"
#include "ov004/text_canvas.h"
#include "ov004/sub_screen_message.h"
#include "background_screen_and_character_loading.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

void SetupTransferFailed(void) {
    LoadTransferFailedFileAndSetBgCnt();
    PrintMessage(WIFI_MSG_ASK_TRANSFER_AGAIN);
    gTransferFailedState.mSubScreenShown = ShowSubScreenMessage(WIFI_MSG_TRANSFER_ABOUT, -1, 0);
    SetUpdateFunction(StartTransferFailedFadeIn);
}

void LoadTransferFailedFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

struct TransferFailedState gTransferFailedState;

void StartTransferFailedFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    if (gTransferFailedState.mSubScreenShown != 0) {
        StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        CombineDispcntBits(1, GX_PLANEMASK_BG0);
    }
    SetUpdateFunction(UpdateTransferFailedFadeIn);
}

void UpdateTransferFailedFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((fadeSlotBusy == 0) &&
        (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), fadeSlotBusy == 0)) {
        CreateSlideButtonsForMenuPair(3);
        SetUpdateFunction(UpdateTransferFailedButtonsIn);
    }
}

void UpdateTransferFailedButtonsIn(void) {
    if (GetButtonResult() != BUTTON_RESULT_NOT_READY && IsTransferSessionReleased() != FALSE) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateTransferFailed);
    }
}

void UpdateTransferFailed(void) {
    UpdateTransferFailedInput();
    UpdateTransferFailedNop();
    UpdateTransferFailedResult();
}

void UpdateTransferFailedInput(void) {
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

void UpdateTransferFailedNop(void) {}

void UpdateTransferFailedResult(void) {
    switch (GetButtonResult()) {
        case 1:
            gTransferFailedState.mShowNext = 1;
            StartSoundSeq(SOUND_SEQ_DECIDE);
            break;
        case 0:
            gTransferFailedState.mShowNext = 0;
            StartSoundSeq(SOUND_SEQ_CANCEL);
            break;
        default:
            return;
    }
    SetUpdateFunction(StartTransferFailedClose);
}

void StartTransferFailedClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateTransferFailedFadeOut);
}

void UpdateTransferFailedFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    StartSlideButtonsOut();
    if (gTransferFailedState.mShowNext == 0) {
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    }
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateTransferFailedRelease);
}

void UpdateTransferFailedRelease(void) {
    s32 firstFadeSlotBusy;
    s32 secondFadeSlotBusy;
    s32 slideButtonsDone;

    firstFadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (firstFadeSlotBusy != 0) {
        return;
    }
    secondFadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if (secondFadeSlotBusy != 0) {
        return;
    }
    slideButtonsDone = IsSlideButtonsNotSlidingOut();
    if (slideButtonsDone == 0) {
        return;
    }
    ReleaseBgTextCanvasOfScreen(0);
    if (gTransferFailedState.mShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
    }
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    if (gTransferFailedState.mShowNext == 0) {
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupOptMenu);
        return;
    }
    SetPrimaryMenuPair(0, 1);
    SetUpdateFunction(SetupTransferWait);
}
