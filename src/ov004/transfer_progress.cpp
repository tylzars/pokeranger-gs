#include "ov004/ap_store.h"
#include "ov004/transfer_done.h"
#include "ov004/transfer_cancelled.h"
#include "ov004/transfer_failed.h"
#include "ov004/text_canvas.h"
#include "ov004/transfer_session_object.h"
#include "ov004/transfer_progress.h"
#include "ov004/dispcnt_window.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/animated_icon.h"
#include "ov004/link_level.h"
#include "ov004/application.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "background_screen_and_character_loading.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

void SetupTransferProgress(void) {
    LoadTransferProgressFileAndSetBgCnt();
    PrintMessage(WIFI_MSG_TRANSFERRING);
    CreateAnimatedIcon(0);
    CreateLinkLevel(1);
    StartSoundSeq(SOUND_SEQ_WAITING);
    SetUpdateFunction(StartTransferProgressFadeIn);
}

void LoadTransferProgressFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartTransferProgressFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateTransferProgressFadeIn);
}

void UpdateTransferProgressFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0) {
        SetTransferCallback(TransferProgressResultCallback);
        SetUpdateFunction(UpdateTransferProgress);
    }
}

void UpdateTransferProgress(void) {
    UpdateTransferProgressInputNop();
    UpdateTransferProgressNop();
}

void UpdateTransferProgressInputNop(void) {}

void UpdateTransferProgressNop(void) {}

void StartTransferProgressFadeOut(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateTransferProgressRelease);
}

u8 gTransferProgressResult;

void UpdateTransferProgressRelease(void) {
    int queryResult;
    queryResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if ((queryResult == 0) && (queryResult = IsTransferSessionReleased(), queryResult != 0)) {
        ReleaseLinkLevel();
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        SetPrimaryMenuPair(0, 1);
        if (gTransferProgressResult == 0) {
            SetUpdateFunction(SetupTransferFailed);
            return;
        }
        if (gTransferProgressResult == 2) {
            SetUpdateFunction(SetupTransferCancelled);
            return;
        }
        SetUpdateFunction(SetupTransferDone);
    }
}

void TransferProgressResultCallback(int callbackResult) {
    if (callbackResult == 2) {
        EraseApEntries();
        gTransferProgressResult = 1;
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_SUCCESS);
    } else if (callbackResult == 3) {
        gTransferProgressResult = 2;
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_FAILURE);
    } else {
        gTransferProgressResult = 0;
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_FAILURE);
    }
    SetTransferCallback(NULL);
    StartTransferStop();
    SetUpdateFunction(StartTransferProgressFadeOut);
}
