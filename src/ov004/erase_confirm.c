#include "ov004/erase_confirm.h"
#include "ov004/application.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/dispcnt_window.h"
#include "ov004/opt_menu.h"
#include "ov004/message_box.h"
#include "ov004/text_canvas.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/slide_buttons.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "ov004/erase_done.h"
#include "background_screen_and_character_loading.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

u8 gEraseConfirmShowNext;

void SetupEraseConfirm(void) {
    gEraseConfirmShowNext = 0;
    LoadEraseConfirmFileAndSetBgCnt();
    LoadHlScr(0x12);
    ShowSubScreenMessage(WIFI_MSG_ERASE_ALL_WARNING, -1, 0);
    PrintMessage(WIFI_MSG_ASK_ERASE_ID);
    SetUpdateFunction(StartEraseConfirmFadeIn);
}

void LoadEraseConfirmFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartEraseConfirmFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateEraseConfirmFadeIn);
}

void UpdateEraseConfirmFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(3);
    SetUpdateFunction(UpdateEraseConfirmButtonsIn);
}

void UpdateEraseConfirmButtonsIn(void) {
    if (GetButtonResult() == BUTTON_RESULT_NOT_READY) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateEraseConfirm);
}

void UpdateEraseConfirm(void) {
    UpdateEraseConfirmInput();
    UpdateEraseConfirmNop();
    UpdateEraseConfirmResult();
}

void UpdateEraseConfirmInput(void) {
    if (AreKeysPressed(PAD_KEY_A)) {
        SetButtonResultIfNone(1);
    }
    if (AreKeysPressed(PAD_KEY_B)) {
        SetButtonResultIfNone(0);
    }
}

void UpdateEraseConfirmNop(void) {}

void UpdateEraseConfirmResult(void) {
    switch (GetButtonResult()) {
        case 0:
            StartSoundSeq(SOUND_SEQ_CANCEL);
            SetUpdateFunction(StartEraseConfirmClose);
            break;
        case 1:
            StartSoundSeq(SOUND_SEQ_DECIDE);
            CreateMessageBox(WIFI_MSG_ASK_ERASE_AGAIN, 0, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateEraseConfirmMessageResult);
            break;
    }
}

void StartEraseConfirmClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateEraseConfirmFadeOut);
}

void UpdateEraseConfirmFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    StartSlideButtonsOut();
    if (gEraseConfirmShowNext == 0) {
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    }
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateEraseConfirmRelease);
}

void UpdateEraseConfirmRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    if (gEraseConfirmShowNext == 0 && IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsSlideButtonsNotSlidingOut() == FALSE) {
        return;
    }
    ReleaseBgTextCanvasOfScreen(0);
    if (gEraseConfirmShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
    }
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    if (gEraseConfirmShowNext == 0) {
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupOptMenu);
        return;
    }
    SetPrimaryMenuPair(0, 1);
    SetUpdateFunction(SetupEraseDone);
}

void UpdateEraseConfirmMessageResult(void) {
    switch (GetMessageBoxResult()) {
        case 1:
            StartSoundSeq(SOUND_SEQ_CONFIRM);
            gEraseConfirmShowNext = 1;
            break;
        case 0:
            StartSoundSeq(SOUND_SEQ_CANCEL);
            break;
        default:
            return;
    }
    CloseMessageBox();
    SetUpdateFunction(UpdateEraseConfirmMessageClose);
}

void UpdateEraseConfirmMessageClose(void) {
    if (IsMessageBoxOpen() != FALSE) {
        return;
    }
    SetUpdateFunction(StartEraseConfirmClose);
}
