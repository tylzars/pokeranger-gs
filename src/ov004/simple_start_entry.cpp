#include "ov004/simple_start_entry.h"
#include "ov004/animated_icon.h"
#include "ov004/slide_buttons.h"
#include "ov004/application.h"
#include "ov004/hl_scr.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/simple_start_key.h"
#include "ov004/dispcnt_window.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/simple_start_status_record.h"
#include "ov004/sound_data.h"
#include "ov004/way_menu.h"
#include "ov004/text_canvas.h"
#include "ov004/sub_screen_message.h"
#include "ov004/message_box.h"
#include "background_screen_and_character_loading.h"
#include "thread_timed_sleep.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

BOOL SimpleStartEntryPAD_DetectFold(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 0xf != 0;
}

void SetupSimpleStartEntry(void) {
    gSimpleStartEntryShowNext = FALSE;
    LoadSimpleStartEntryFileAndSetBgCnt();
    LoadHlSetScr();
    PrintMessage(WIFI_MSG_SIMPLE_START_PRESS_BUTTON);
    CreateAnimatedIcon(1);
    SetUpdateFunction(StartSimpleStartEntryFadeIn);
}

u8 gSimpleStartEntryShowNext;

void LoadSimpleStartEntryFileAndSetBgCnt(void) {
    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartSimpleStartEntryFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateSimpleStartEntryFadeIn);
}

void UpdateSimpleStartEntryFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if (fadeSlotBusy == 0) {
        CreateSlideButtonsForMenuPair(1);
        SetUpdateFunction(UpdateSimpleStartEntryButtonsIn);
    }
}

void UpdateSimpleStartEntryButtonsIn(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult != BUTTON_RESULT_NOT_READY) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateSimpleStartEntry);
    }
}

void UpdateSimpleStartEntry(void) {
    OS_Sleep(0xa);
    UpdateSimpleStartEntryOutcome();
    UpdateSimpleStartEntryInput();
    UpdateSimpleStartEntryNop();
    UpdateSimpleStartEntryResult();
}

void UpdateSimpleStartEntryInput(void) {
    int queryResult;
    queryResult = AreKeysPressed(PAD_KEY_B);
    if (queryResult != 0) {
        SetButtonResultIfNone(0);
        return;
    }
    queryResult = SimpleStartEntryPAD_DetectFold();
    if (queryResult != 0) {
        SetButtonResultIfNone(0);
    }
}

void UpdateSimpleStartEntryNop(void) {}

void UpdateSimpleStartEntryResult(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult == 0) {
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_CANCEL);
        SetUpdateFunction(StartSimpleStartEntryClose);
    }
}

void StartSimpleStartEntryClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateSimpleStartEntryFadeOut);
}

void UpdateSimpleStartEntryFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        if (gSimpleStartEntryShowNext == FALSE) {
            StartSlideButtonsOut();
        }
        if (gSimpleStartEntryShowNext == FALSE) {
            StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        }
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateSimpleStartEntryRelease);
    }
}

void UpdateSimpleStartEntryRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    if (gSimpleStartEntryShowNext == FALSE && IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsSlideButtonsNotSlidingOut() == FALSE) {
        return;
    }
    ReleaseAnimatedIcon();
    ReleaseBgTextCanvasOfScreen(0);
    if (gSimpleStartEntryShowNext == FALSE) {
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
    }
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    if (gSimpleStartEntryShowNext == FALSE) {
        StopSimpleStartWithStatusRecord();
        SetPrimaryMenuPair(2, 1);
        SetUpdateFunction(SetupWay);
        return;
    }
    SetPrimaryMenuPair(0, 0);
    SetUpdateFunction(SetupSimpleStartKey);
}

void UpdateSimpleStartEntryOutcome(void) {
    s32 outcome;

    outcome = GetSimpleStartOutcome();
    switch (outcome) {
        default:
            return;
        case SIMPLE_START_OUTCOME_FIRST_PACKET_ACCEPTED:
            gSimpleStartEntryShowNext = TRUE;
            SetUpdateFunction(StartSimpleStartEntryClose);
            return;
        case SIMPLE_START_OUTCOME_ENDED_WITHOUT_RESULT:
            gSimpleStartEntryShowNext = FALSE;
            StopSoundSeq();
            StartSoundSeq(SOUND_SEQ_ERROR);
            CreateMessageBox(WIFI_MSG_SIMPLE_START_FAILED, 1, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateSimpleStartEntryMessageResult);
            return;
    }
}

void UpdateSimpleStartEntryMessageResult(void) {
    int messageAnswer;
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        CloseMessageBox();
        SetUpdateFunction(UpdateSimpleStartEntryMessageClose);
    }
}

void UpdateSimpleStartEntryMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        SetUpdateFunction(StartSimpleStartEntryClose);
    }
}
