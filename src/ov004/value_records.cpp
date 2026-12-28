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

s32 AossPAD_DetectFold(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & PAD_DETECT_FOLD_MASK) >> 0xf != 0;
}

void SetupAoss(void) {
    gAossFrames = 0;
    LoadAossFilesAndSetBgCnt();
    LoadHlSetScr();
    ShowSubScreenMessage(WIFI_MSG_CONNECT_AOSS, -1, 0);
    CreateObjectsForMenuPair(2);
    PrintMessage(WIFI_MSG_AOSS_PRESS_BUTTON);
    CreateAnimatedIcon(0);
    InitAossRequest();
    StartSoundSeq(SOUND_SEQ_WAITING);
    SetUpdateFunction(StartAossFadeIn);
}

s32 LoadAossFilesAndSetBgCnt(void) {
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

void StartAossFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateAossFadeIn);
}

void UpdateAossFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) == 0 &&
        IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0) {
        CreateSlideButtonsForMenuPair(1);
        SetUpdateFunction(UpdateAossButtonsIn);
    }
}

void UpdateAossButtonsIn(void) {
    if (GetButtonResult() != BUTTON_RESULT_NOT_READY) {
        gAossRequestTask = AddTask(TASK_LIST_VBLANK, UpdateAossDuringRequest, NULL, 0x78);
        SetUpdateFunction(UpdateAoss);
    }
}

void UpdateAoss(void) {
    UpdateAossInput();
    UpdateAossNop();
    UpdateAossResult();
    switch (RunAossRequestForStatus()) {
        case AOSS_STATUS_RETRY:
            return;
        case AOSS_STATUS_SUCCEEDED:
            if (gAossRequestTask == NULL) {
                return;
            }
            gAossShowNext = 1;
            RemoveTaskEntryWrapper(TASK_LIST_VBLANK, gAossRequestTask);
            gAossRequestTask = NULL;
            SetUpdateFunction(UpdateAossFrames);
            break;
        case AOSS_STATUS_FAILED:
            if (gAossRequestTask == NULL) {
                return;
            }
            StopSoundSeq();
            CreateMessageBox(WIFI_MSG_AOSS_FAILED, 1, 1, -1, 0);
            StartSoundSeq(SOUND_SEQ_ERROR);
            DisableButtonTouch();
            RemoveTaskEntryWrapper(TASK_LIST_VBLANK, gAossRequestTask);
            gAossRequestTask = NULL;
            SetUpdateFunction(UpdateAossMessageResult);
            break;
    }
}

void UpdateAossInput(void) {
    if (AreKeysPressed(PAD_KEY_B) != FALSE) {
        SetButtonResultIfNone(0);
        return;
    }
    if (AossPAD_DetectFold() == 0) {
        return;
    }
    SetButtonResultIfNone(0);
}

void UpdateAossNop(void) {}

void UpdateAossResult(void) {
    TaskEntry *requestTask;

    if (GetButtonResult() != 0) {
        return;
    }
    requestTask = gAossRequestTask;
    if (requestTask == NULL) {
        return;
    }
    RequestTaskRemoval(TASK_LIST_VBLANK, requestTask);
    gAossRequestTask = NULL;
    DisableButtonTouch();
    SetUpdateFunction(StartAossCloseWithoutNext);
}

void StartAossClose(void) {
    DisableButtonTouch();
    if (gAossRequestTask != NULL) {
        RemoveTaskEntryWrapper(TASK_LIST_VBLANK, gAossRequestTask);
    }
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateAossFadeOut);
}

void UpdateAossFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        StartSlideButtonsOut();
        if (gAossShowNext == 0) {
            StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        }
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateAossRelease);
    }
}

u8 gAossShowNext;
u16 gAossFrames;
TaskEntry *gAossRequestTask;

void UpdateAossRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN);
    if ((checkResult == 0) &&
        (((gAossShowNext != 0 ||
           (checkResult = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB), checkResult == 0)) &&
          (checkResult = IsSlideButtonsNotSlidingOut(), checkResult != 0)))) {
        ReleaseAossRequest((gAossShowNext != 0));
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        if (gAossShowNext == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, GX_PLANEMASK_BG0);
        }
        ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        if (gAossShowNext == 0) {
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(SetupWay);
            return;
        }
        SetPrimaryMenuPair(0, 0);
        SetUpdateFunction(SetupAossDone);
    }
}

void UpdateAossDuringRequest(TaskEntry *task, void *arg) {
    UpdateKeyTouchInput();
    RunTasksAndRemoveRequested(TASK_LIST_MAIN);
    UpdateAossInput();
    UpdateAossResult();
}

void UpdateAossMessageResult(void) {
    int messageAnswer;
    messageAnswer = GetMessageBoxResult();
    if (messageAnswer == 0) {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        CloseMessageBox();
        SetUpdateFunction(UpdateAossMessageClose);
    }
}

void UpdateAossMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        SetUpdateFunction(StartAossClose);
    }
}

void UpdateAossFrames(void) {
    UpdateAossInput();
    UpdateAossNop();
    UpdateAossResult();
    gAossFrames = gAossFrames + 1;
    if (gAossFrames >= 0x438) {
        StopSoundSeq();
        SetUpdateFunction(StartAossClose);
    }
}

void StartAossCloseWithoutNext(void) {
    StopSoundSeq();
    StartSoundSeq(SOUND_SEQ_CANCEL);
    gAossShowNext = 0;
    SetUpdateFunction(StartAossClose);
}
