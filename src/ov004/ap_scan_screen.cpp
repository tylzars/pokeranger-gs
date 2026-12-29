#include "ov004/ap_scan_screen.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/animated_icon.h"
#include "ov004/slide_buttons.h"
#include "ov004/application.h"
#include "ov004/dispcnt_window.h"
#include "ov004/ap_store.h"
#include "ov004/ap_scan_create.h"
#include "ov004/message_box.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/connection_list.h"
#include "ov004/way_menu.h"
#include "ov004/sub_screen_message.h"
#include "ov004/ap_list.h"
#include "background_screen_and_character_loading.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

void SetupApScan(void) {
    gApScanState.mFrames = 0;
    gApScanState.mKind = AP_SCAN_KIND_SCANNING;
    LoadApScanFilesAndSetBgCnt();
    ShowSubScreenMessage(WIFI_MSG_SEARCHING_AP, -1, 0);
    LoadHlSetScr();
    CreateObjectsForMenuPair(2);
    PrintMessage(WIFI_MSG_SEARCHING_AP);
    CreateAnimatedIcon(0);
    CreateApScan();
    InitApScan();
    StartSoundSeq(SOUND_SEQ_SCANNING);
    SetUpdateFunction(StartApScanFadeIn);
}

void LoadApScanFilesAndSetBgCnt(void) {
    LoadFileToVram("char/jbBgStep3.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartApScanFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateApScanFadeIn);
}

void UpdateApScanFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((fadeSlotBusy == 0) &&
        (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), fadeSlotBusy == 0)) {
        CreateSlideButtonsForMenuPair(1);
        SetUpdateFunction(UpdateApScanButtonsIn);
    }
}

void UpdateApScanButtonsIn(void) {
    if (GetButtonResult() != BUTTON_RESULT_NOT_READY) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateApScan);
    }
}

void UpdateApScan(void) {
    UpdateApScanInput();
    UpdateApScanNop();
    UpdateApScanResult();
    UpdateApScanFrames();
}

void UpdateApScanFrames(void) {
    s32 entryCount;
    s32 entryIndex;
    ApScanEntry *entries;

    gApScanState.mFrames = gApScanState.mFrames + 1;
    if (gApScanState.mFrames < 0x12c) {
        return;
    }
    StopSoundSeq();
    entryCount = CountApScanEntries(&entries);
    if (entryCount == 0) {
        gApScanState.mKind = AP_SCAN_KIND_NONE_FOUND;
        CreateMessageBox(WIFI_MSG_NO_AP_IN_RANGE, 1, 1, -1, 0);
        StartSoundSeq(SOUND_SEQ_FAILURE);
        DisableButtonTouch();
        SetUpdateFunction(UpdateApScanMessageResult);
        return;
    }
    for (entryIndex = 0; entryIndex < entryCount; entryIndex++) {
        if (entries[entryIndex].mCapaLevel != AP_CAPA_LEVEL_UNSUPPORTED) {
            break;
        }
    }
    if (entryIndex == entryCount) {
        gApScanState.mKind = AP_SCAN_KIND_ALL_UNSUPPORTED;
        CreateMessageBox(WIFI_MSG_SECURITY_NOT_SUPPORTED, 1, 1, -1, 0);
        StartSoundSeq(SOUND_SEQ_FAILURE);
        DisableButtonTouch();
        SetUpdateFunction(UpdateApScanMessageResult);
        return;
    }
    gApScanState.mKind = AP_SCAN_KIND_FOUND;
    StartSoundSeq(SOUND_SEQ_SCAN_FOUND);
    SetUpdateFunction(StartApScanClose);
}

struct ApScanState gApScanState;

void UpdateApScanInput(void) {
    int keysPressed;
    keysPressed = AreKeysPressed(PAD_KEY_B);
    if (keysPressed != 0) {
        StopSoundSeq();
        SetButtonResultIfNone(0);
    }
}

const u8 gApEntryImageIds[4] = {0x13, 0x14, 0x12, 0x56};

void UpdateApScanNop(void) {}

void UpdateApScanResult(void) {
    int buttonResult;
    buttonResult = GetButtonResult();
    if (buttonResult == 0) {
        StopSoundSeq();
        StartSoundSeq(SOUND_SEQ_CANCEL);
        SetUpdateFunction(StartApScanClose);
    }
}

void StartApScanClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateApScanFadeOut);
}

void UpdateApScanFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        StartSlideButtonsOut();
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateApScanRelease);
    }
}

void UpdateApScanRelease(void) {
    int result;
    result = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (((result == 0) && (result = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), result == 0)) &&
        (result = IsSlideButtonsNotSlidingOut(), result != 0)) {
        do {
            result = StopApScan();
        } while (result == 0);
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
        ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        if (gApScanState.mKind != AP_SCAN_KIND_FOUND) {
            ReleaseApScan();
            CopyApEntryToWorkCopy(GetApWorkCopy()->mEntryIndex);
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(SetupWay);
            return;
        }
        SetPrimaryMenuPair(0, 1);
        SetScreenArgs(0, 0);
        SetUpdateFunction(CreateApList);
    }
}

void UpdateApScanMessageResult(void) {
    int messageAnswer;
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        CloseMessageBox();
        SetUpdateFunction(UpdateApScanMessageClose);
    }
}

void UpdateApScanMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        SetUpdateFunction(StartApScanClose);
    }
}
