#include "ov004/blend_brightness_fade.h"
#include "ov004/animated_icon.h"
#include "ov004/slide_buttons.h"
#include "ov004/application.h"
#include "ov004/simple_start_entry.h"
#include "ov004/text_canvas.h"
#include "ov004/dispcnt_window.h"
#include "ov004/simple_start_search.h"
#include "ov004/simple_start_status_record.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "ov004/way_menu.h"
#include "ov004/message_box.h"
#include "background_screen_and_character_loading.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "thread_timed_sleep.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

BOOL SimpleStartSearchPAD_DetectFold(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 0xf != 0;
}

void SetupSimpleStartSearch(void) {
    gSimpleStartSearchShowNext = FALSE;
    LoadSimpleStartSearchFilesAndSetBgCnt();
    LoadHlSetScr();
    ShowSubScreenMessage(WIFI_MSG_CONNECT_SIMPLE_START, -1, 0);
    CreateObjectsForMenuPair(2);
    PrintMessage(WIFI_MSG_PLEASE_WAIT);
    CreateAnimatedIcon(0);
    StartSoundSeq(SOUND_SEQ_WAITING);
    SetUpdateFunction(StartSimpleStartSearchFadeIn);
}

void LoadSimpleStartSearchFilesAndSetBgCnt(void) {
    LoadFileToVram("char/jbBgStep3.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartSimpleStartSearchFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateSimpleStartSearchFadeIn);
}

void UpdateSimpleStartSearchFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) == 0 &&
        IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0) {
        StartSimpleStartWithStatusRecord();
        CreateSlideButtonsForMenuPair(1);
        SetUpdateFunction(UpdateSimpleStartSearchButtonsIn);
    }
}

void UpdateSimpleStartSearchButtonsIn(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult != BUTTON_RESULT_NOT_READY) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateSimpleStartSearch);
    }
}

void UpdateSimpleStartSearch(void) {
    OS_Sleep(0xa);
    UpdateSimpleStartSearchOutcome();
    UpdateSimpleStartSearchInput();
    UpdateSimpleStartSearchNop();
    UpdateSimpleStartSearchResult();
}

void UpdateSimpleStartSearchInput(void) {
    int queryResult;
    queryResult = AreKeysPressed(PAD_KEY_B);
    if (queryResult != 0) {
        SetButtonResultIfNone(0);
        return;
    }
    queryResult = SimpleStartSearchPAD_DetectFold();
    if (queryResult != 0) {
        SetButtonResultIfNone(0);
    }
}

void UpdateSimpleStartSearchNop(void) {}

void UpdateSimpleStartSearchResult(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult == 0) {
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_CANCEL);
        SetUpdateFunction(StartSimpleStartSearchClose);
    }
}

void StartSimpleStartSearchClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateSimpleStartSearchFadeOut);
}

u8 gSimpleStartSearchShowNext;

void UpdateSimpleStartSearchFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        if (gSimpleStartSearchShowNext == FALSE) {
            StartSlideButtonsOut();
        }
        if (gSimpleStartSearchShowNext == FALSE) {
            StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        }
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateSimpleStartSearchRelease);
    }
}

void UpdateSimpleStartSearchRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    if (gSimpleStartSearchShowNext == FALSE && IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsSlideButtonsNotSlidingOut() == FALSE) {
        return;
    }
    ReleaseAnimatedIcon();
    ReleaseBgTextCanvasOfScreen(0);
    if (gSimpleStartSearchShowNext == FALSE) {
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
    }
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    if (gSimpleStartSearchShowNext == FALSE) {
        StopSimpleStartWithStatusRecord();
        SetPrimaryMenuPair(2, 1);
        SetUpdateFunction(SetupWay);
        return;
    }
    SetPrimaryMenuPair(0, 0);
    SetUpdateFunction(SetupSimpleStartEntry);
}

void UpdateSimpleStartSearchOutcome(void) {
    s32 outcome;

    outcome = GetSimpleStartOutcome();
    switch (outcome) {
        default:
            return;
        case SIMPLE_START_OUTCOME_SEARCH_ROUND_DONE:
            gSimpleStartSearchShowNext = TRUE;
            SetUpdateFunction(StartSimpleStartSearchClose);
            return;
        case SIMPLE_START_OUTCOME_ENDED_WITHOUT_RESULT:
            gSimpleStartSearchShowNext = FALSE;
            StopSoundSeq();
            StartSoundSeq(SOUND_SEQ_ERROR);
            CreateMessageBox(WIFI_MSG_SIMPLE_START_FAILED, 1, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateSimpleStartSearchMessageResult);
            return;
    }
}

void UpdateSimpleStartSearchMessageResult(void) {
    int messageAnswer;
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        CloseMessageBox();
        SetUpdateFunction(UpdateSimpleStartSearchMessageClose);
    }
}

void UpdateSimpleStartSearchMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        SetUpdateFunction(StartSimpleStartSearchClose);
    }
}
