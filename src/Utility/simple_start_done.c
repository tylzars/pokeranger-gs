#include "Utility/simple_start.h"
#include "Utility/blend_brightness_fade.h"
#include "Utility/application.h"
#include "Utility/connect.h"
#include "Utility/message_box.h"
#include "Utility/text_canvas.h"
#include "Utility/menu_pair.h"
#include "Utility/sound.h"
#include "background.h"
#include "gx.h"
#include "Utility/wifi.h"

u8 gSimpleStartDoneFrames;

void UpdateSimpleStartKeyMessageResult(void) {
    int messageAnswer;
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        CloseMessageBox();
        SetUpdateFunction(UpdateSimpleStartKeyMessageClose);
    }
}

void UpdateSimpleStartKeyMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        SetUpdateFunction(StartSimpleStartKeyClose);
    }
}

void SetupSimpleStartDone(void) {
    gSimpleStartDoneFrames = 0;
    LoadSimpleStartDoneFileAndSetBgCnt();
    LoadHlSetScr();
    PrintMessage(WIFI_MSG_SIMPLE_START_COMPLETE);
    StartSoundSeq(SOUND_SEQ_SUCCESS);
    SetUpdateFunction(StartSimpleStartDoneFadeIn);
}

void LoadSimpleStartDoneFileAndSetBgCnt(void) {
    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartSimpleStartDoneFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateSimpleStartDoneFadeIn);
}

void UpdateSimpleStartDoneFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0) {
        SetUpdateFunction(UpdateSimpleStartDone);
    }
}

void UpdateSimpleStartDone(void) {
    UpdateSimpleStartDoneFrames();
    UpdateSimpleStartDoneNop();
}

void UpdateSimpleStartDoneNop(void) {}

void StartSimpleStartDoneFadeOut(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateSimpleStartDoneRelease);
}

void UpdateSimpleStartDoneRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    ReleaseBgTextCanvasOfScreen(0);
    HideSubScreenMessage();
    ClearDispcntBits(1, GX_PLANEMASK_BG0);
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetPrimaryMenuPair(0, 0);
    SetScreenArgs(0, 1);
    SetUpdateFunction(SetupConnectMessage);
}

void UpdateSimpleStartDoneFrames(void) {
    gSimpleStartDoneFrames++;
    if (gSimpleStartDoneFrames >= 120) {
        SetUpdateFunction(StartSimpleStartDoneFadeOut);
    }
}
