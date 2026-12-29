#include "ov004/simple_start_done.h"
#include "ov004/simple_start_key.h"
#include "ov004/simple_start_entry.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/animated_icon.h"
#include "ov004/slide_buttons.h"
#include "ov004/application.h"
#include "ov004/dispcnt_window.h"
#include "ov004/way_menu.h"
#include "ov004/message_box.h"
#include "ov004/text_canvas.h"
#include "ov004/simple_start_status_record.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "background_screen_and_character_loading.h"
#include "thread_timed_sleep.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

BOOL SimpleStartKeyPAD_DetectFold(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 0xf != 0;
}

void SetupSimpleStartKey(void) {
    gSimpleStartKeyShowNext = FALSE;
    LoadSimpleStartKeyFileAndSetBgCnt();
    LoadHlSetScr();
    PrintMessage(WIFI_MSG_SIMPLE_START_PRESS_AGAIN);
    CreateAnimatedIcon(2);
    SetUpdateFunction(StartSimpleStartKeyFadeIn);
}

void LoadSimpleStartKeyFileAndSetBgCnt(void) {
    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartSimpleStartKeyFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateSimpleStartKeyFadeIn);
}

void UpdateSimpleStartKeyFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if (fadeSlotBusy == 0) {
        CreateSlideButtonsForMenuPair(1);
        SetUpdateFunction(UpdateSimpleStartKeyButtonsIn);
    }
}

void UpdateSimpleStartKeyButtonsIn(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult != BUTTON_RESULT_NOT_READY) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateSimpleStartKey);
    }
}

void UpdateSimpleStartKey(void) {
    OS_Sleep(0xa);
    UpdateSimpleStartKeyOutcome();
    UpdateSimpleStartKeyInput();
    UpdateSimpleStartKeyNop();
    UpdateSimpleStartKeyResult();
}

void UpdateSimpleStartKeyInput(void) {
    int checkResult;
    checkResult = AreKeysPressed(PAD_KEY_B);
    if (checkResult != 0) {
        SetButtonResultIfNone(0);
        return;
    }
    checkResult = SimpleStartKeyPAD_DetectFold();
    if (checkResult != 0) {
        SetButtonResultIfNone(0);
    }
}

void UpdateSimpleStartKeyNop(void) {}

void UpdateSimpleStartKeyResult(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult == 0) {
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_CANCEL);
        SetUpdateFunction(StartSimpleStartKeyClose);
    }
}

void StartSimpleStartKeyClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateSimpleStartKeyFadeOut);
}

void UpdateSimpleStartKeyFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        StartSlideButtonsOut();
        if (gSimpleStartKeyShowNext == FALSE) {
            StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        }
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateSimpleStartKeyRelease);
    }
}

u8 gSimpleStartKeyShowNext;

void UpdateSimpleStartKeyRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if ((checkResult == 0) &&
        (((gSimpleStartKeyShowNext != FALSE ||
           (checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB), checkResult == 0)) &&
          (checkResult = IsSlideButtonsNotSlidingOut(), checkResult != 0)))) {
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        if (gSimpleStartKeyShowNext == FALSE) {
            HideSubScreenMessage();
            ClearDispcntBits(1, GX_PLANEMASK_BG0);
        }
        StopSimpleStartWithStatusRecord();
        if (gSimpleStartKeyShowNext == FALSE) {
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(SetupWay);
            return;
        }
        SetPrimaryMenuPair(0, 0);
        SetUpdateFunction(SetupSimpleStartDone);
    }
}

void UpdateSimpleStartKeyOutcome(void) {
    s32 outcome;

    outcome = GetSimpleStartOutcome();
    switch (outcome) {
        default:
            return;
        case SIMPLE_START_OUTCOME_RESULT_USABLE:
            gSimpleStartKeyShowNext = TRUE;
            StopSoundSeq();
            StoreSimpleStartResultForAp();
            SetUpdateFunction(StartSimpleStartKeyClose);
            return;
        case SIMPLE_START_OUTCOME_ENDED_WITHOUT_RESULT:
            gSimpleStartKeyShowNext = FALSE;
            StopSoundSeq();
            StartSoundSeq(SOUND_SEQ_ERROR);
            CreateMessageBox(WIFI_MSG_SIMPLE_START_FAILED, 1, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateSimpleStartKeyMessageResult);
            return;
        case SIMPLE_START_OUTCOME_UNUSABLE_RESULT:
            gSimpleStartKeyShowNext = FALSE;
            StopSoundSeq();
            StartSoundSeq(SOUND_SEQ_FAILURE);
            CreateMessageBox(WIFI_MSG_SECURITY_NOT_SUPPORTED, 1, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateSimpleStartKeyMessageResult);
            return;
    }
}
