#include "Utility/ap.h"
#include "Utility/transfer.h"
#include "Utility/text_canvas.h"
#include "Utility/blend_brightness_fade.h"
#include "Utility/way_menu.h"
#include "Utility/link_level.h"
#include "Utility/application.h"
#include "Utility/menu_pair.h"
#include "Utility/sound.h"
#include "background.h"
#include "gx.h"
#include "Utility/wifi.h"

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
