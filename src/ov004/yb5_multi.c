#include "ov004/yb5_multi.h"
#include "ov004/application.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/dispcnt_window.h"
#include "ov004/opt_menu.h"
#include "ov004/message_box.h"
#include "ov004/code_022969a4.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/slide_buttons.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "ov004/yb5_multi_next.h"
#include "code_020757a8.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

u8 gYb5MultiShowNext;

void SetupYb5Multi(void) {
    gYb5MultiShowNext = 0;
    LoadYb5MultiFileAndSetBgCnt();
    LoadHlScr(0x12);
    ShowSubScreenMessage(WIFI_MSG_ERASE_ALL_WARNING, -1, 0);
    PrintMessage(WIFI_MSG_ASK_ERASE_ID);
    SetUpdateFunction(StartYb5MultiFadeIn);
}

void LoadYb5MultiFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartYb5MultiFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateYb5MultiFadeIn);
}

void UpdateYb5MultiFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(3);
    SetUpdateFunction(UpdateYb5MultiButtonsIn);
}

void UpdateYb5MultiButtonsIn(void) {
    if (GetButtonResult() == BUTTON_RESULT_NOT_READY) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateYb5Multi);
}

void UpdateYb5Multi(void) {
    UpdateYb5MultiInput();
    UpdateYb5MultiNop();
    UpdateYb5MultiResult();
}

void UpdateYb5MultiInput(void) {
    if (AreKeysPressed(PAD_KEY_A)) {
        SetButtonResultIfNone(1);
    }
    if (AreKeysPressed(PAD_KEY_B)) {
        SetButtonResultIfNone(0);
    }
}

void UpdateYb5MultiNop(void) {}

void UpdateYb5MultiResult(void) {
    switch (GetButtonResult()) {
        case 0:
            StartSoundSeq(SOUND_SEQ_CANCEL);
            SetUpdateFunction(StartYb5MultiClose);
            break;
        case 1:
            StartSoundSeq(SOUND_SEQ_DECIDE);
            CreateMessageBox(WIFI_MSG_ASK_ERASE_AGAIN, 0, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateYb5MultiMessageResult);
            break;
    }
}

void StartYb5MultiClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateYb5MultiFadeOut);
}

void UpdateYb5MultiFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    StartSlideButtonsOut();
    if (gYb5MultiShowNext == 0) {
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    }
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateYb5MultiRelease);
}

void UpdateYb5MultiRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    if (gYb5MultiShowNext == 0 && IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsSlideButtonsNotSlidingOut() == FALSE) {
        return;
    }
    ReleaseBgTextCanvasOfScreen(0);
    if (gYb5MultiShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
    }
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    if (gYb5MultiShowNext == 0) {
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupOptMenu);
        return;
    }
    SetPrimaryMenuPair(0, 1);
    SetUpdateFunction(SetupYb5MultiNext);
}

void UpdateYb5MultiMessageResult(void) {
    switch (GetMessageBoxResult()) {
        case 1:
            StartSoundSeq(SOUND_SEQ_CONFIRM);
            gYb5MultiShowNext = 1;
            break;
        case 0:
            StartSoundSeq(SOUND_SEQ_CANCEL);
            break;
        default:
            return;
    }
    CloseMessageBox();
    SetUpdateFunction(UpdateYb5MultiMessageClose);
}

void UpdateYb5MultiMessageClose(void) {
    if (IsMessageBoxOpen() != FALSE) {
        return;
    }
    SetUpdateFunction(StartYb5MultiClose);
}
