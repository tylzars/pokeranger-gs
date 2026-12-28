#include "ov004/exchange_entry.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/slide_buttons.h"
#include "ov004/application.h"
#include "ov004/hl_scr.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/exchange_key.h"
#include "ov004/dispcnt_window.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/exchange_status_record.h"
#include "ov004/sound_data.h"
#include "ov004/code_0228d8e4.h"
#include "ov004/code_022969a4.h"
#include "ov004/sub_screen_message.h"
#include "ov004/message_box.h"
#include "code_020757a8.h"
#include "code_020779a0.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

BOOL ExchangeEntryPAD_DetectFold(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 0xf != 0;
}

void SetupExchangeEntry(void) {
    gExchangeEntryShowNext = FALSE;
    LoadExchangeEntryFileAndSetBgCnt();
    LoadHlSetScr();
    PrintMessage(WIFI_MSG_SIMPLE_START_PRESS_BUTTON);
    CreateAnimatedIcon(1);
    SetUpdateFunction(StartExchangeEntryFadeIn);
}

u8 gExchangeEntryShowNext;

void LoadExchangeEntryFileAndSetBgCnt(void) {
    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartExchangeEntryFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateExchangeEntryFadeIn);
}

void UpdateExchangeEntryFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if (fadeSlotBusy == 0) {
        CreateSlideButtonsForMenuPair(1);
        SetUpdateFunction(UpdateExchangeEntryButtonsIn);
    }
}

void UpdateExchangeEntryButtonsIn(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult != BUTTON_RESULT_NOT_READY) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateExchangeEntry);
    }
}

void UpdateExchangeEntry(void) {
    OS_Sleep(0xa);
    UpdateExchangeEntryOutcome();
    UpdateExchangeEntryInput();
    UpdateExchangeEntryNop();
    UpdateExchangeEntryResult();
}

void UpdateExchangeEntryInput(void) {
    int queryResult;
    queryResult = AreKeysPressed(PAD_KEY_B);
    if (queryResult != 0) {
        SetButtonResultIfNone(0);
        return;
    }
    queryResult = ExchangeEntryPAD_DetectFold();
    if (queryResult != 0) {
        SetButtonResultIfNone(0);
    }
}

void UpdateExchangeEntryNop(void) {}

void UpdateExchangeEntryResult(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult == 0) {
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_CANCEL);
        SetUpdateFunction(StartExchangeEntryClose);
    }
}

void StartExchangeEntryClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateExchangeEntryFadeOut);
}

void UpdateExchangeEntryFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        if (gExchangeEntryShowNext == FALSE) {
            StartSlideButtonsOut();
        }
        if (gExchangeEntryShowNext == FALSE) {
            StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        }
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateExchangeEntryRelease);
    }
}

void UpdateExchangeEntryRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    if (gExchangeEntryShowNext == FALSE && IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsSlideButtonsNotSlidingOut() == FALSE) {
        return;
    }
    ReleaseAnimatedIcon();
    ReleaseBgTextCanvasOfScreen(0);
    if (gExchangeEntryShowNext == FALSE) {
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
    }
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    if (gExchangeEntryShowNext == FALSE) {
        StopExchangeWithStatusRecord();
        SetPrimaryMenuPair(2, 1);
        SetUpdateFunction(SetupWay);
        return;
    }
    SetPrimaryMenuPair(0, 0);
    SetUpdateFunction(SetupExchangeKey);
}

void UpdateExchangeEntryOutcome(void) {
    s32 outcome;

    outcome = GetExchangeOutcome();
    switch (outcome) {
        default:
            return;
        case EXCHANGE_OUTCOME_FIRST_PACKET_ACCEPTED:
            gExchangeEntryShowNext = TRUE;
            SetUpdateFunction(StartExchangeEntryClose);
            return;
        case EXCHANGE_OUTCOME_ENDED_WITHOUT_RESULT:
            gExchangeEntryShowNext = FALSE;
            StopSoundSeq();
            StartSoundSeq(SOUND_SEQ_ERROR);
            CreateMessageBox(WIFI_MSG_SIMPLE_START_FAILED, 1, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateExchangeEntryMessageResult);
            return;
    }
}

void UpdateExchangeEntryMessageResult(void) {
    int messageAnswer;
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        CloseMessageBox();
        SetUpdateFunction(UpdateExchangeEntryMessageClose);
    }
}

void UpdateExchangeEntryMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        SetUpdateFunction(StartExchangeEntryClose);
    }
}
