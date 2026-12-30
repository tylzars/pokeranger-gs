#include "Utility/erase.h"
#include "Utility/application.h"
#include "Utility/blend_brightness_fade.h"
#include "Utility/ap.h"
#include "Utility/menu_pair.h"
#include "Utility/slide_buttons.h"
#include "Utility/sound.h"
#include "background.h"
#include "os.h"
#include "power.h"
#include "gx.h"
#include "Utility/wifi.h"

void SetupEraseDone(void) {
    LoadEraseDoneFileAndSetBgCnt();
    PrintMessage(WIFI_MSG_ERASE_DONE);
    EraseApEntries();
    SetUpdateFunction(StartEraseDoneFadeIn);
}

void LoadEraseDoneFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartEraseDoneFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateEraseDoneFadeIn);
}

void UpdateEraseDoneFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(5);
    SetUpdateFunction(UpdateEraseDoneButtonsIn);
}

void UpdateEraseDoneButtonsIn(void) {
    if (GetButtonResult() == BUTTON_RESULT_NOT_READY) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateEraseDone);
}

void UpdateEraseDone(void) {
    UpdateEraseDoneInput();
    UpdateEraseDoneNop();
    UpdateEraseDoneResult();
}

void UpdateEraseDoneInput(void) {
    if (AreKeysPressed(PAD_KEY_A)) {
        SetButtonResultIfNone(0);
    }
}

void UpdateEraseDoneNop(void) {}

void UpdateEraseDoneResult(void) {
    if (GetButtonResult() == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        SetUpdateFunction(StartEraseDoneClose);
    }
}

void StartEraseDoneClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateEraseDoneFadeOut);
}

void UpdateEraseDoneFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, 0x3f, 0x40);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN, 0x3f, 0x40);
    SetUpdateFunction(UpdateEraseDonePowerOff);
}

void UpdateEraseDonePowerOff(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    OS_SpinWait(0x1000000);
    PM_ForceToPowerOff();
}
