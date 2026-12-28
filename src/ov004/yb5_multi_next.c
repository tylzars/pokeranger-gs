#include "ov004/yb5_multi_next.h"
#include "ov004/application.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/ap_store.h"
#include "ov004/dispcnt_window.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/slide_buttons.h"
#include "ov004/sound_data.h"
#include "code_020757a8.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_0207ff84.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

void SetupYb5MultiNext(void) {
    LoadYb5MultiNextFileAndSetBgCnt();
    PrintMessage(WIFI_MSG_ERASE_DONE);
    ResetApEntries();
    SetUpdateFunction(StartYb5MultiNextFadeIn);
}

void LoadYb5MultiNextFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartYb5MultiNextFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateYb5MultiNextFadeIn);
}

void UpdateYb5MultiNextFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(5);
    SetUpdateFunction(UpdateYb5MultiNextButtonsIn);
}

void UpdateYb5MultiNextButtonsIn(void) {
    if (GetButtonResult() == BUTTON_RESULT_NOT_READY) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateYb5MultiNext);
}

void UpdateYb5MultiNext(void) {
    UpdateYb5MultiNextInput();
    UpdateYb5MultiNextNop();
    UpdateYb5MultiNextResult();
}

void UpdateYb5MultiNextInput(void) {
    if (AreKeysPressed(PAD_KEY_A)) {
        SetButtonResultIfNone(0);
    }
}

void UpdateYb5MultiNextNop(void) {}

void UpdateYb5MultiNextResult(void) {
    if (GetButtonResult() == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        SetUpdateFunction(StartYb5MultiNextClose);
    }
}

void StartYb5MultiNextClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateYb5MultiNextFadeOut);
}

void UpdateYb5MultiNextFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, 0x3f, 0x40);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN, 0x3f, 0x40);
    SetUpdateFunction(UpdateYb5MultiNextPowerOff);
}

void UpdateYb5MultiNextPowerOff(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    OS_SpinWait(0x1000000);
    PM_ForceToPowerOff();
}
