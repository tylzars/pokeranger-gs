#include "ov004/blend_brightness_fade.h"
#include "ov004/transfer_wait.h"
#include "ov004/transfer_failed.h"
#include "ov004/transfer_confirm.h"
#include "ov004/transfer_session_object.h"
#include "ov004/animated_icon.h"
#include "ov004/slide_buttons.h"
#include "ov004/application.h"
#include "ov004/dispcnt_window.h"
#include "ov004/opt_menu.h"
#include "ov004/text_canvas.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "background_screen_and_character_loading.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

BOOL TransferWaitPAD_DetectFold(void) {
    return ((*(vu16 *) HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 0xf != 0);
}

void SetupTransferWait(void) {
    CreateTransferSession(TransferWaitResultCallback);
    gTransferWaitResult = 0;
    LoadTransferWaitFileAndSetBgCnt();
    PrintMessage(WIFI_MSG_TRANSFER_AWAIT_DS);
    CreateAnimatedIcon(0);
    StartSoundSeq(SOUND_SEQ_WAITING);
    SetUpdateFunction(StartTransferWaitFadeIn);
}

void LoadTransferWaitFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartTransferWaitFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateTransferWaitFadeIn);
}

void UpdateTransferWaitFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if (fadeSlotBusy == 0) {
        CreateSlideButtonsForMenuPair(1);
        SetUpdateFunction(UpdateTransferWaitButtonsIn);
    }
}

void UpdateTransferWaitButtonsIn(void) {
    if (GetButtonResult() != BUTTON_RESULT_NOT_READY) {
        SetUpdateFunction(UpdateTransferWait);
    }
}

void UpdateTransferWait(void) {
    UpdateTransferWaitInput();
    UpdateTransferWaitNop();
    UpdateTransferWaitResult();
}

void UpdateTransferWaitInput(void) {
    int checkResult;
    checkResult = AreKeysPressed(PAD_KEY_B);
    if (checkResult != 0) {
        SetButtonResultIfNone(0);
        return;
    }
    checkResult = TransferWaitPAD_DetectFold();
    if (checkResult != 0) {
        SetButtonResultIfNone(0);
    }
}

void UpdateTransferWaitNop(void) {}

void UpdateTransferWaitResult(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult == 0) {
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_CANCEL);
        SetUpdateFunction(StartTransferWaitClose);
    }
}

u8 gTransferWaitResult;

void StartTransferWaitClose(void) {
    if (gTransferWaitResult == 0) {
        StartTransferStop();
    }
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateTransferWaitFadeOut);
}

void UpdateTransferWaitFadeOut(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((checkResult == 0) &&
        ((gTransferWaitResult != 0 || (checkResult = IsTransferSessionReleased(), checkResult != 0)))) {
        StartSlideButtonsOut();
        if (gTransferWaitResult == 0) {
            StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        }
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateTransferWaitRelease);
    }
}

void UpdateTransferWaitRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if (((checkResult == 0) &&
         (((gTransferWaitResult != 0 ||
            (checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB), checkResult == 0)) &&
           (checkResult = IsSlideButtonsNotSlidingOut(), checkResult != 0)))) &&
        ((gTransferWaitResult != 0 || (checkResult = IsTransferSessionReleased(), checkResult != 0)))) {
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        if (gTransferWaitResult == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, GX_PLANEMASK_BG0);
        }
        ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        if (gTransferWaitResult == 0) {
            SetPrimaryMenuPair(0, 1);
            SetUpdateFunction(SetupOptMenu);
            return;
        }
        if (gTransferWaitResult == 2) {
            SetPrimaryMenuPair(0, 1);
            SetUpdateFunction(SetupTransferFailed);
            return;
        }
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupTransferConfirm);
    }
}

void TransferWaitResultCallback(int eventCode) {
    StopSoundSeq();
    if (eventCode == 0) {
        gTransferWaitResult = 1;
        StartSoundSeq(SOUND_SEQ_SUCCESS);
    } else {
        gTransferWaitResult = 2;
        StartSoundSeq(SOUND_SEQ_FAILURE);
    }
    SetTransferCallback(NULL);
    SetUpdateFunction(StartTransferWaitClose);
}
