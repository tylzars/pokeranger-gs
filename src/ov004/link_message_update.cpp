#include "ov004/ap_store.h"
#include "ov004/link_message_next.h"
#include "ov004/timed_message.h"
#include "ov004/child_wait_message.h"
#include "ov004/code_022969a4.h"
#include "ov004/child_wait_session_object.h"
#include "ov004/link_message_update.h"
#include "ov004/dispcnt_window.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227e120.h"
#include "ov004/application.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "code_020757a8.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

void SetupLinkMessage(void) {
    LoadLinkMessageFileAndSetBgCnt();
    PrintMessage(WIFI_MSG_TRANSFERRING);
    CreateAnimatedIcon(0);
    CreateLinkLevel(1);
    StartSoundSeq(SOUND_SEQ_WAITING);
    SetUpdateFunction(StartLinkMessageFadeIn);
}

void LoadLinkMessageFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartLinkMessageFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateLinkMessageFadeIn);
}

void UpdateLinkMessageFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0) {
        SetChildWaitCallback(LinkMessageResultCallback);
        SetUpdateFunction(UpdateLinkMessage);
    }
}

void UpdateLinkMessage(void) {
    UpdateLinkMessageInputNop();
    UpdateLinkMessageNop();
}

void UpdateLinkMessageInputNop(void) {}

void UpdateLinkMessageNop(void) {}

void StartLinkMessageFadeOut(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateLinkMessageRelease);
}

u8 gLinkMessageResult;

void UpdateLinkMessageRelease(void) {
    int queryResult;
    queryResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if ((queryResult == 0) && (queryResult = IsChildWaitSessionReleased(), queryResult != 0)) {
        ReleaseLinkLevel();
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        SetPrimaryMenuPair(0, 1);
        if (gLinkMessageResult == 0) {
            SetUpdateFunction(SetupChildWaitMessage);
            return;
        }
        if (gLinkMessageResult == 2) {
            SetUpdateFunction(SetupTimedMessage);
            return;
        }
        SetUpdateFunction(SetupLinkMessageNext);
    }
}

void LinkMessageResultCallback(int callbackResult) {
    if (callbackResult == 2) {
        ResetApEntries();
        gLinkMessageResult = 1;
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_SUCCESS);
    } else if (callbackResult == 3) {
        gLinkMessageResult = 2;
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_FAILURE);
    } else {
        gLinkMessageResult = 0;
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_FAILURE);
    }
    SetChildWaitCallback(NULL);
    StartChildWaitStop();
    SetUpdateFunction(StartLinkMessageFadeOut);
}
