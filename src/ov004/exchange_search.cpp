#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/slide_buttons.h"
#include "ov004/application.h"
#include "ov004/exchange_entry.h"
#include "ov004/code_022969a4.h"
#include "ov004/dispcnt_window.h"
#include "ov004/exchange_search.h"
#include "ov004/exchange_status_record.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "ov004/code_0228d8e4.h"
#include "ov004/message_box.h"
#include "code_020757a8.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "code_020779a0.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

BOOL ExchangeSearchPAD_DetectFold(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 0xf != 0;
}

void SetupExchangeSearch(void) {
    gExchangeSearchShowNext = FALSE;
    LoadExchangeSearchFilesAndSetBgCnt();
    LoadHlSetScr();
    ShowSubScreenMessage(WIFI_MSG_CONNECT_SIMPLE_START, -1, 0);
    CreateObjectsForMenuPair(2);
    PrintMessage(WIFI_MSG_PLEASE_WAIT);
    CreateAnimatedIcon(0);
    StartSoundSeq(SOUND_SEQ_WAITING);
    SetUpdateFunction(StartExchangeSearchFadeIn);
}

void LoadExchangeSearchFilesAndSetBgCnt(void) {
    LoadFileToVram("char/jbBgStep3.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartExchangeSearchFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateExchangeSearchFadeIn);
}

void UpdateExchangeSearchFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) == 0 &&
        IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0) {
        StartExchangeWithStatusRecord();
        CreateSlideButtonsForMenuPair(1);
        SetUpdateFunction(UpdateExchangeSearchButtonsIn);
    }
}

void UpdateExchangeSearchButtonsIn(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult != BUTTON_RESULT_NOT_READY) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateExchangeSearch);
    }
}

void UpdateExchangeSearch(void) {
    OS_Sleep(0xa);
    UpdateExchangeSearchOutcome();
    UpdateExchangeSearchInput();
    UpdateExchangeSearchNop();
    UpdateExchangeSearchResult();
}

void UpdateExchangeSearchInput(void) {
    int queryResult;
    queryResult = AreKeysPressed(PAD_KEY_B);
    if (queryResult != 0) {
        SetButtonResultIfNone(0);
        return;
    }
    queryResult = ExchangeSearchPAD_DetectFold();
    if (queryResult != 0) {
        SetButtonResultIfNone(0);
    }
}

void UpdateExchangeSearchNop(void) {}

void UpdateExchangeSearchResult(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult == 0) {
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_CANCEL);
        SetUpdateFunction(StartExchangeSearchClose);
    }
}

void StartExchangeSearchClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateExchangeSearchFadeOut);
}

u8 gExchangeSearchShowNext;

void UpdateExchangeSearchFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        if (gExchangeSearchShowNext == FALSE) {
            StartSlideButtonsOut();
        }
        if (gExchangeSearchShowNext == FALSE) {
            StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        }
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateExchangeSearchRelease);
    }
}

void UpdateExchangeSearchRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    if (gExchangeSearchShowNext == FALSE && IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsSlideButtonsNotSlidingOut() == FALSE) {
        return;
    }
    ReleaseAnimatedIcon();
    ReleaseBgTextCanvasOfScreen(0);
    if (gExchangeSearchShowNext == FALSE) {
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
    }
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    if (gExchangeSearchShowNext == FALSE) {
        StopExchangeWithStatusRecord();
        SetPrimaryMenuPair(2, 1);
        SetUpdateFunction(SetupWay);
        return;
    }
    SetPrimaryMenuPair(0, 0);
    SetUpdateFunction(SetupExchangeEntry);
}

void UpdateExchangeSearchOutcome(void) {
    s32 outcome;

    outcome = GetExchangeOutcome();
    switch (outcome) {
        default:
            return;
        case EXCHANGE_OUTCOME_SEARCH_ROUND_DONE:
            gExchangeSearchShowNext = TRUE;
            SetUpdateFunction(StartExchangeSearchClose);
            return;
        case EXCHANGE_OUTCOME_ENDED_WITHOUT_RESULT:
            gExchangeSearchShowNext = FALSE;
            StopSoundSeq();
            StartSoundSeq(SOUND_SEQ_ERROR);
            CreateMessageBox(WIFI_MSG_SIMPLE_START_FAILED, 1, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateExchangeSearchMessageResult);
            return;
    }
}

void UpdateExchangeSearchMessageResult(void) {
    int messageAnswer;
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        CloseMessageBox();
        SetUpdateFunction(UpdateExchangeSearchMessageClose);
    }
}

void UpdateExchangeSearchMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        SetUpdateFunction(StartExchangeSearchClose);
    }
}
