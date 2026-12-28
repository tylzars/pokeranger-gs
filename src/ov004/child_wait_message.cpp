#include "ov004/child_wait_message.h"
#include "ov004/timed_message.h"
#include "ov004/slide_buttons.h"
#include "ov004/application.h"
#include "ov004/dispcnt_window.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/child_wait.h"
#include "ov004/sound_data.h"
#include "ov004/child_wait_session_object.h"
#include "ov004/opt_menu.h"
#include "ov004/code_022969a4.h"
#include "ov004/sub_screen_message.h"
#include "code_020757a8.h"
#include "gx_inlines.h"

void SetupChildWaitMessage(void) {
    LoadChildWaitMessageFileAndSetBgCnt();
    PrintMessage(0x20);
    gChildWaitMessageState.mSubScreenShown = ShowSubScreenMessage(0x3c, -1, 0);
    SetUpdateFunction(StartChildWaitMessageFadeIn);
}

void LoadChildWaitMessageFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

struct ChildWaitMessageState gChildWaitMessageState;

void StartChildWaitMessageFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    if (gChildWaitMessageState.mSubScreenShown != 0) {
        StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        CombineDispcntBits(1, GX_PLANEMASK_BG0);
    }
    SetUpdateFunction(UpdateChildWaitMessageFadeIn);
}

void UpdateChildWaitMessageFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((fadeSlotBusy == 0) &&
        (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), fadeSlotBusy == 0)) {
        CreateSlideButtonsForMenuPair(3);
        SetUpdateFunction(UpdateChildWaitMessageButtonsIn);
    }
}

void UpdateChildWaitMessageButtonsIn(void) {
    if (GetButtonResult() != BUTTON_RESULT_NOT_READY && IsChildWaitSessionReleased() != FALSE) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateChildWaitMessage);
    }
}

void UpdateChildWaitMessage(void) {
    UpdateChildWaitMessageInput();
    UpdateChildWaitMessageNop();
    UpdateChildWaitMessageResult();
}

void UpdateChildWaitMessageInput(void) {
    int allKeysPressed;
    allKeysPressed = AreKeysPressed(PAD_KEY_A);
    if (allKeysPressed != 0) {
        SetButtonResultIfNone(1);
    }
    allKeysPressed = AreKeysPressed(PAD_KEY_B);
    if (allKeysPressed != 0) {
        SetButtonResultIfNone(0);
    }
}

void UpdateChildWaitMessageNop(void) {}

void UpdateChildWaitMessageResult(void) {
    switch (GetButtonResult()) {
        case 1:
            gChildWaitMessageState.mShowNext = 1;
            StartSoundSeq(6);
            break;
        case 0:
            gChildWaitMessageState.mShowNext = 0;
            StartSoundSeq(7);
            break;
        default:
            return;
    }
    SetUpdateFunction(StartChildWaitMessageClose);
}

void StartChildWaitMessageClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateChildWaitMessageFadeOut);
}

void UpdateChildWaitMessageFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    StartSlideButtonsOut();
    if (gChildWaitMessageState.mShowNext == 0) {
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    }
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateChildWaitMessageRelease);
}

void UpdateChildWaitMessageRelease(void) {
    s32 firstFadeSlotBusy;
    s32 secondFadeSlotBusy;
    s32 slideButtonsDone;

    firstFadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (firstFadeSlotBusy != 0) {
        return;
    }
    secondFadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if (secondFadeSlotBusy != 0) {
        return;
    }
    slideButtonsDone = IsSlideButtonsNotSlidingOut();
    if (slideButtonsDone == 0) {
        return;
    }
    ReleaseBgTextCanvasOfScreen(0);
    if (gChildWaitMessageState.mShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
    }
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    if (gChildWaitMessageState.mShowNext == 0) {
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupOptMenu);
        return;
    }
    SetPrimaryMenuPair(0, 1);
    SetUpdateFunction(SetupChildWait);
}
