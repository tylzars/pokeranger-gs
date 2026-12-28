#include "ov004/link_message_next.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/slide_buttons.h"
#include "ov004/dispcnt_window.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/application.h"
#include "ov004/sound_data.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0207ff84.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

void SetupLinkMessageNext(void) {
    SetBgPriorities();
    PrintMessage(WIFI_MSG_TRANSFER_DONE);
    SetUpdateFunction(StartLinkMessageNextFadeIn);
}

void SetBgPriorities(void) {
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartLinkMessageNextFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateLinkMessageNextFadeIn);
}

void UpdateLinkMessageNextFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if (fadeSlotBusy == 0) {
        CreateSlideButtonsForMenuPair(5);
        SetUpdateFunction(UpdateLinkMessageNextButtonsIn);
    }
}

void UpdateLinkMessageNextButtonsIn(void) {
    if (GetButtonResult() != BUTTON_RESULT_NOT_READY) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateLinkMessageNext);
    }
}

void UpdateLinkMessageNext(void) {
    UpdateLinkMessageNextInput();
    UpdateLinkMessageNextNop();
    UpdateLinkMessageNextResult();
}

void UpdateLinkMessageNextInput(void) {
    int allKeysPressed;
    allKeysPressed = AreKeysPressed(PAD_KEY_A);
    if (allKeysPressed != 0) {
        SetButtonResultIfNone(0);
    }
}

void UpdateLinkMessageNextNop(void) {}

void UpdateLinkMessageNextResult(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        SetUpdateFunction(StartLinkMessageNextClose);
    }
}

void StartLinkMessageNextClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateLinkMessageNextFadeOut);
}

void UpdateLinkMessageNextFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, 0x3f, 0x40);
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN, 0x3f, 0x40);
        SetUpdateFunction(UpdateLinkMessageNextPowerOff);
    }
}

void UpdateLinkMessageNextPowerOff(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((fadeSlotBusy == 0) &&
        (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), fadeSlotBusy == 0)) {
        OS_SpinWait((0x01000000u));
        PM_ForceToPowerOff();
    }
}
