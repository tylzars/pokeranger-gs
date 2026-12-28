#include "ov004/dispcnt_window.h"
#include "ov004/code_02285aec.h"
#include "ov004/code_0228d8e4.h"
#include "ov004/sub_screen_message.h"
#include "ov004/code_022969a4.h"
#include "ov004/value_records.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/slide_buttons.h"
#include "ov004/value_records_request.h"
#include "ov004/application.h"
#include "ov004/message_box.h"
#include "ov004/code_02298698.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "code_020757a8.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

s32 ValueRecordsPAD_DetectFold(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 0xf != 0;
}

void SetupValueRecords(void) {
    gValueRecordsFrames = 0;
    LoadValueRecordsFilesAndSetBgCnt();
    LoadHlSetScr();
    ShowSubScreenMessage(WIFI_MSG_CONNECT_AOSS, -1, 0);
    CreateObjectsForMenuPair(2);
    PrintMessage(WIFI_MSG_AOSS_PRESS_BUTTON);
    CreateAnimatedIcon(0);
    InitValueRecordsRequest();
    StartSoundSeq(SOUND_SEQ_WAITING);
    SetUpdateFunction(StartValueRecordsFadeIn);
}

s32 LoadValueRecordsFilesAndSetBgCnt(void) {
    s32 bg2Cnt;

    LoadFileToVram("char/jbBgStep3.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    bg2Cnt = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG2CNT = bg2Cnt;
    return bg2Cnt;
}

void StartValueRecordsFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateValueRecordsFadeIn);
}

void UpdateValueRecordsFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) == 0 &&
        IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0) {
        CreateSlideButtonsForMenuPair(1);
        SetUpdateFunction(UpdateValueRecordsButtonsIn);
    }
}

void UpdateValueRecordsButtonsIn(void) {
    if (GetButtonResult() != BUTTON_RESULT_NOT_READY) {
        gValueRecordsRequestTask = AddTask(TASK_LIST_VBLANK, UpdateValueRecordsDuringRequest, NULL, 0x78);
        SetUpdateFunction(UpdateValueRecords);
    }
}

void UpdateValueRecords(void) {
    UpdateValueRecordsInput();
    UpdateValueRecordsNop();
    UpdateValueRecordsResult();
    switch (RunValueRecordsRequestForStatus()) {
        case VALUE_RECORDS_STATUS_RETRY:
            return;
        case VALUE_RECORDS_STATUS_SUCCEEDED:
            if (gValueRecordsRequestTask == NULL) {
                return;
            }
            gValueRecordsShowNext = 1;
            RemoveTaskEntryWrapper(TASK_LIST_VBLANK, gValueRecordsRequestTask);
            gValueRecordsRequestTask = NULL;
            SetUpdateFunction(UpdateValueRecordsFrames);
            break;
        case VALUE_RECORDS_STATUS_FAILED:
            if (gValueRecordsRequestTask == NULL) {
                return;
            }
            StopSoundSeq();
            CreateMessageBox(WIFI_MSG_AOSS_FAILED, 1, 1, -1, 0);
            StartSoundSeq(SOUND_SEQ_ERROR);
            DisableButtonTouch();
            RemoveTaskEntryWrapper(TASK_LIST_VBLANK, gValueRecordsRequestTask);
            gValueRecordsRequestTask = NULL;
            SetUpdateFunction(UpdateValueRecordsMessageResult);
            break;
    }
}

void UpdateValueRecordsInput(void) {
    if (AreKeysPressed(PAD_KEY_B) != FALSE) {
        SetButtonResultIfNone(0);
        return;
    }
    if (ValueRecordsPAD_DetectFold() == 0) {
        return;
    }
    SetButtonResultIfNone(0);
}

void UpdateValueRecordsNop(void) {}

void UpdateValueRecordsResult(void) {
    TaskEntry *requestTask;

    if (GetButtonResult() != 0) {
        return;
    }
    requestTask = gValueRecordsRequestTask;
    if (requestTask == NULL) {
        return;
    }
    RequestTaskRemoval(TASK_LIST_VBLANK, requestTask);
    gValueRecordsRequestTask = NULL;
    DisableButtonTouch();
    SetUpdateFunction(StartValueRecordsCloseWithoutNext);
}

void StartValueRecordsClose(void) {
    DisableButtonTouch();
    if (gValueRecordsRequestTask != NULL) {
        RemoveTaskEntryWrapper(TASK_LIST_VBLANK, gValueRecordsRequestTask);
    }
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateValueRecordsFadeOut);
}

void UpdateValueRecordsFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        StartSlideButtonsOut();
        if (gValueRecordsShowNext == 0) {
            StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        }
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateValueRecordsRelease);
    }
}

u8 gValueRecordsShowNext;
u16 gValueRecordsFrames;
TaskEntry *gValueRecordsRequestTask;

void UpdateValueRecordsRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if ((checkResult == 0) &&
        (((gValueRecordsShowNext != 0 ||
           (checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB), checkResult == 0)) &&
          (checkResult = IsSlideButtonsNotSlidingOut(), checkResult != 0)))) {
        ReleaseValueRecordsRequest((gValueRecordsShowNext != 0));
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        if (gValueRecordsShowNext == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, GX_PLANEMASK_BG0);
        }
        ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        if (gValueRecordsShowNext == 0) {
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(SetupWay);
            return;
        }
        SetPrimaryMenuPair(0, 0);
        SetUpdateFunction(SetupValueRecordsNext);
    }
}

void UpdateValueRecordsDuringRequest(TaskEntry *task, void *arg) {
    UpdateKeyTouchInput();
    RunTasksAndRemoveRequested(TASK_LIST_MAIN);
    UpdateValueRecordsInput();
    UpdateValueRecordsResult();
}

void UpdateValueRecordsMessageResult(void) {
    int messageAnswer;
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        CloseMessageBox();
        SetUpdateFunction(UpdateValueRecordsMessageClose);
    }
}

void UpdateValueRecordsMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        SetUpdateFunction(StartValueRecordsClose);
    }
}

void UpdateValueRecordsFrames(void) {
    UpdateValueRecordsInput();
    UpdateValueRecordsNop();
    UpdateValueRecordsResult();
    gValueRecordsFrames = gValueRecordsFrames + 1;
    if (gValueRecordsFrames >= 0x438) {
        StopSoundSeq();
        SetUpdateFunction(StartValueRecordsClose);
    }
}

void StartValueRecordsCloseWithoutNext(void) {
    StopSoundSeq();
    StartSoundSeq(SOUND_SEQ_CANCEL);
    gValueRecordsShowNext = 0;
    SetUpdateFunction(StartValueRecordsClose);
}
