#include "ov004/exchange_result.h"
#include "ov004/exchange_key.h"
#include "ov004/exchange_entry.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/slide_buttons.h"
#include "ov004/application.h"
#include "ov004/dispcnt_window.h"
#include "ov004/code_0228d8e4.h"
#include "ov004/message_box.h"
#include "ov004/code_022969a4.h"
#include "ov004/exchange_status_record.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "code_020757a8.h"
#include "code_020779a0.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

BOOL ExchangeKeyPAD_DetectFold(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 0xf != 0;
}

void SetupExchangeKey(void) {
    gExchangeKeyShowNext = FALSE;
    LoadExchangeKeyFileAndSetBgCnt();
    LoadHlSetScr();
    PrintMessage(WIFI_MSG_SIMPLE_START_PRESS_AGAIN);
    CreateAnimatedIcon(2);
    SetUpdateFunction(StartExchangeKeyFadeIn);
}

void LoadExchangeKeyFileAndSetBgCnt(void) {
    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartExchangeKeyFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateExchangeKeyFadeIn);
}

void UpdateExchangeKeyFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if (fadeSlotBusy == 0) {
        CreateSlideButtonsForMenuPair(1);
        SetUpdateFunction(UpdateExchangeKeyButtonsIn);
    }
}

void UpdateExchangeKeyButtonsIn(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult != BUTTON_RESULT_NOT_READY) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateExchangeKey);
    }
}

void UpdateExchangeKey(void) {
    OS_Sleep(0xa);
    UpdateExchangeKeyOutcome();
    UpdateExchangeKeyInput();
    UpdateExchangeKeyNop();
    UpdateExchangeKeyResult();
}

void UpdateExchangeKeyInput(void) {
    int checkResult;
    checkResult = AreKeysPressed(PAD_KEY_B);
    if (checkResult != 0) {
        SetButtonResultIfNone(0);
        return;
    }
    checkResult = ExchangeKeyPAD_DetectFold();
    if (checkResult != 0) {
        SetButtonResultIfNone(0);
    }
}

void UpdateExchangeKeyNop(void) {}

void UpdateExchangeKeyResult(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult == 0) {
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_CANCEL);
        SetUpdateFunction(StartExchangeKeyClose);
    }
}

void StartExchangeKeyClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateExchangeKeyFadeOut);
}

void UpdateExchangeKeyFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        StartSlideButtonsOut();
        if (gExchangeKeyShowNext == FALSE) {
            StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        }
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateExchangeKeyRelease);
    }
}

u8 gExchangeKeyShowNext;

void UpdateExchangeKeyRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if ((checkResult == 0) &&
        (((gExchangeKeyShowNext != FALSE ||
           (checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB), checkResult == 0)) &&
          (checkResult = IsSlideButtonsNotSlidingOut(), checkResult != 0)))) {
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        if (gExchangeKeyShowNext == FALSE) {
            HideSubScreenMessage();
            ClearDispcntBits(1, GX_PLANEMASK_BG0);
        }
        StopExchangeWithStatusRecord();
        if (gExchangeKeyShowNext == FALSE) {
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(SetupWay);
            return;
        }
        SetPrimaryMenuPair(0, 0);
        SetUpdateFunction(SetupExchangeResult);
    }
}

void UpdateExchangeKeyOutcome(void) {
    s32 outcome;

    outcome = GetExchangeOutcome();
    switch (outcome) {
        default:
            return;
        case EXCHANGE_OUTCOME_RESULT_USABLE:
            gExchangeKeyShowNext = TRUE;
            StopSoundSeq();
            StoreExchangeResultForAp();
            SetUpdateFunction(StartExchangeKeyClose);
            return;
        case EXCHANGE_OUTCOME_ENDED_WITHOUT_RESULT:
            gExchangeKeyShowNext = FALSE;
            StopSoundSeq();
            StartSoundSeq(SOUND_SEQ_ERROR);
            CreateMessageBox(WIFI_MSG_SIMPLE_START_FAILED, 1, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateExchangeKeyMessageResult);
            return;
        case EXCHANGE_OUTCOME_UNUSABLE_RESULT:
            gExchangeKeyShowNext = FALSE;
            StopSoundSeq();
            StartSoundSeq(SOUND_SEQ_FAILURE);
            CreateMessageBox(WIFI_MSG_SECURITY_NOT_SUPPORTED, 1, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateExchangeKeyMessageResult);
            return;
    }
}
