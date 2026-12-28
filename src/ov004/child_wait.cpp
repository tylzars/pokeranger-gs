#include "ov004/blend_brightness_fade.h"
#include "ov004/child_wait.h"
#include "ov004/child_wait_message.h"
#include "ov004/jb5_move.h"
#include "ov004/child_wait_session_object.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/slide_buttons.h"
#include "ov004/application.h"
#include "ov004/dispcnt_window.h"
#include "ov004/opt_menu.h"
#include "ov004/code_022969a4.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "code_020757a8.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

BOOL ChildWaitPAD_DetectFold(void) {
    return ((*(vu16 *) HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 0xf != 0);
}

void SetupChildWait(void) {
    CreateChildWaitSession(ChildWaitResultCallback);
    gChildWaitResult = 0;
    LoadChildWaitFileAndSetBgCnt();
    PrintMessage(WIFI_MSG_TRANSFER_AWAIT_DS);
    CreateAnimatedIcon(0);
    StartSoundSeq(SOUND_SEQ_WAITING);
    SetUpdateFunction(StartChildWaitFadeIn);
}

void LoadChildWaitFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartChildWaitFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateChildWaitFadeIn);
}

void UpdateChildWaitFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if (fadeSlotBusy == 0) {
        CreateSlideButtonsForMenuPair(1);
        SetUpdateFunction(UpdateChildWaitButtonsIn);
    }
}

void UpdateChildWaitButtonsIn(void) {
    if (GetButtonResult() != BUTTON_RESULT_NOT_READY) {
        SetUpdateFunction(UpdateChildWait);
    }
}

void UpdateChildWait(void) {
    UpdateChildWaitInput();
    UpdateChildWaitNop();
    UpdateChildWaitResult();
}

void UpdateChildWaitInput(void) {
    int checkResult;
    checkResult = AreKeysPressed(PAD_KEY_B);
    if (checkResult != 0) {
        SetButtonResultIfNone(0);
        return;
    }
    checkResult = ChildWaitPAD_DetectFold();
    if (checkResult != 0) {
        SetButtonResultIfNone(0);
    }
}

void UpdateChildWaitNop(void) {}

void UpdateChildWaitResult(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult == 0) {
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_CANCEL);
        SetUpdateFunction(StartChildWaitClose);
    }
}

u8 gChildWaitResult;

void StartChildWaitClose(void) {
    if (gChildWaitResult == 0) {
        StartChildWaitStop();
    }
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateChildWaitFadeOut);
}

void UpdateChildWaitFadeOut(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((checkResult == 0) &&
        ((gChildWaitResult != 0 || (checkResult = IsChildWaitSessionReleased(), checkResult != 0)))) {
        StartSlideButtonsOut();
        if (gChildWaitResult == 0) {
            StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        }
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateChildWaitRelease);
    }
}

void UpdateChildWaitRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if (((checkResult == 0) &&
         (((gChildWaitResult != 0 ||
            (checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB), checkResult == 0)) &&
           (checkResult = IsSlideButtonsNotSlidingOut(), checkResult != 0)))) &&
        ((gChildWaitResult != 0 || (checkResult = IsChildWaitSessionReleased(), checkResult != 0)))) {
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        if (gChildWaitResult == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, GX_PLANEMASK_BG0);
        }
        ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        if (gChildWaitResult == 0) {
            SetPrimaryMenuPair(0, 1);
            SetUpdateFunction(SetupOptMenu);
            return;
        }
        if (gChildWaitResult == 2) {
            SetPrimaryMenuPair(0, 1);
            SetUpdateFunction(SetupChildWaitMessage);
            return;
        }
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupJb5Move);
    }
}

void ChildWaitResultCallback(int eventCode) {
    StopSoundSeq();
    if (eventCode == 0) {
        gChildWaitResult = 1;
        StartSoundSeq(SOUND_SEQ_SUCCESS);
    } else {
        gChildWaitResult = 2;
        StartSoundSeq(SOUND_SEQ_FAILURE);
    }
    SetChildWaitCallback(NULL);
    SetUpdateFunction(StartChildWaitClose);
}
