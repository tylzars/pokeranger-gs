#include "ov004/simple_start_done.h"
#include "ov004/simple_start_key.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/application.h"
#include "ov004/connect_message.h"
#include "ov004/message_box.h"
#include "ov004/text_canvas.h"
#include "ov004/dispcnt_window.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "background_screen_and_character_loading.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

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
