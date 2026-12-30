#include "Utility/transfer.h"
#include "Utility/text_canvas.h"
#include "Utility/blend_brightness_fade.h"
#include "Utility/slide_buttons.h"
#include "Utility/menu_pair.h"
#include "Utility/application.h"
#include "Utility/sound.h"
#include "gx.h"
#include "Utility/wifi.h"

void SetupTransferNotice(void) {
    TransferNoticeSetBgPriorities();
    PrintMessage(WIFI_MSG_TRANSFER_KEEP_POWER_ON);
    SetUpdateFunction(StartTransferNoticeFadeIn);
}

void TransferNoticeSetBgPriorities(void) {
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartTransferNoticeFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateTransferNoticeFadeIn);
}

void UpdateTransferNoticeFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((fadeSlotBusy == 0) &&
        (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), fadeSlotBusy == 0)) {
        CreateSlideButtonsForMenuPair(4);
        SetUpdateFunction(UpdateTransferNoticeButtonsIn);
    }
}

void UpdateTransferNoticeButtonsIn(void) {
    if (GetButtonResult() != BUTTON_RESULT_NOT_READY) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateTransferNotice);
    }
}

void UpdateTransferNotice(void) {
    UpdateTransferNoticeInput();
    UpdateTransferNoticeNop();
    UpdateTransferNoticeResult();
}

void UpdateTransferNoticeInput(void) {
    int allKeysPressed;
    allKeysPressed = AreKeysPressed(PAD_KEY_A);
    if (allKeysPressed != 0) {
        SetButtonResultIfNone(0);
    }
}

void UpdateTransferNoticeNop(void) {}

void UpdateTransferNoticeResult(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        SetUpdateFunction(StartTransferNoticeClose);
    }
}

void StartTransferNoticeClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateTransferNoticeFadeOut);
}

void UpdateTransferNoticeFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        StartSlideButtonsOut();
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateTransferNoticeRelease);
    }
}

void UpdateTransferNoticeRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if ((checkResult == 0) && (checkResult = IsSlideButtonsNotSlidingOut(), checkResult != 0)) {
        ReleaseBgTextCanvasOfScreen(0);
        ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupTransferWait);
    }
}
