#include "ov004/code_02285530.h"
#include "ov004/code_0227e120.h"
#include "code_020757a8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_0227ff70.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_02298698.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"
#include "ov004/code_022921c8.h"

s32 ValueRecordsPAD_DetectFold(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0;
}

void SetupValueRecords(void) {
    gValueRecordsShowNext.mUnk_02 = 0;
    LoadValueRecordsFilesAndSetBgCnt();
    LoadHlSetScr();
    ShowSubScreenMessage(0x36, -1, 0);
    CreateObjectsForMenuPair(2);
    PrintMessage(0x22);
    CreateAnimatedIcon(0);
    InitValueRecordsRequest();
    StartSoundSeq(0xb);
    SetUpdateFunction(StartValueRecordsFadeIn);
}

s32 LoadValueRecordsFilesAndSetBgCnt(void) {
    s32 v1;

    LoadFileToVram("char/jbBgStep3.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    v1 = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG2CNT = v1;
    return v1;
}

void StartValueRecordsFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateValueRecordsFadeIn);
}

void UpdateValueRecordsFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(1);
    SetUpdateFunction(UpdateValueRecordsButtonsIn);
}

void UpdateValueRecordsButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    gValueRecordsShowNext.mUnk_04 = AddTask(1, UpdateValueRecordsDuringRequest, NULL, 0x78);
    SetUpdateFunction(UpdateValueRecords);
}

void UpdateValueRecords(void) {
    UpdateValueRecordsInput();
    UpdateValueRecordsNop();
    UpdateValueRecordsResult();
    switch (RunValueRecordsRequestForStatus()) {
        case 0:
            return;
        case 1:
            if (gValueRecordsShowNext.mUnk_04 == 0) {
                return;
            }
            gValueRecordsShowNext.mUnk_00 = 1;
            RemoveTaskEntryWrapper(1, gValueRecordsShowNext.mUnk_04);
            gValueRecordsShowNext.mUnk_04 = 0;
            SetUpdateFunction(UpdateValueRecordsFrames);
            break;
        case 2:
            if (gValueRecordsShowNext.mUnk_04 == 0) {
                return;
            }
            StopSoundSeq();
            CreateMessageBox(0xc, 1, 1, -1, 0);
            StartSoundSeq(9);
            DisableButtonTouch();
            RemoveTaskEntryWrapper(1, gValueRecordsShowNext.mUnk_04);
            gValueRecordsShowNext.mUnk_04 = 0;
            SetUpdateFunction(UpdateValueRecordsMessageResult);
            break;
    }
}

void UpdateValueRecordsInput(void) {
    if (AreKeysPressed(2) != 0) {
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
    TaskEntry *v1;

    if (GetButtonResult() != 0) {
        return;
    }
    v1 = gValueRecordsShowNext.mUnk_04;
    if (v1 == 0) {
        return;
    }
    RequestTaskRemoval(1, v1);
    gValueRecordsShowNext.mUnk_04 = 0;
    DisableButtonTouch();
    SetUpdateFunction(StartValueRecordsCloseWithoutNext);
}

void StartValueRecordsClose(void) {
    DisableButtonTouch();
    if (gValueRecordsShowNext.mUnk_04 != 0) {
        RemoveTaskEntryWrapper(1, gValueRecordsShowNext.mUnk_04);
    }
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateValueRecordsFadeOut);
}

void UpdateValueRecordsFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartSlideButtonsOut();
    if (gValueRecordsShowNext.mUnk_00 == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    SetUpdateFunction(UpdateValueRecordsRelease);
}

struct Unkov004_022f1a0c gValueRecordsShowNext;

void UpdateKeyTouchInput(void);
void UpdateValueRecordsResult(void);
void UpdateValueRecordsInput(void);
void RunTasksAndRemoveRequested(int listIndex);
void ReleaseAnimatedIcon(void);
void ReleaseValueRecordsRequest(int succeeded);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void ClearDispcntBits(int screen, u32 bits);
void SetupValueRecordsNext(void);
void SetupWay(void);
void SetPrimaryMenuPair(u32 first, u32 second);
BOOL IsSlideButtonsNotSlidingOut(void);
BOOL HideSubScreenMessage(void);
void ReleaseBgTextCanvasOfScreen(u32 index);

void UpdateValueRecordsRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(0);
    if ((checkResult == 0) &&
        (((gValueRecordsShowNext.mUnk_00 != 0 || (checkResult = IsBlendBrightnessFadeSlotBusy(1), checkResult == 0)) &&
          (checkResult = IsSlideButtonsNotSlidingOut(), checkResult != 0)))) {
        ReleaseValueRecordsRequest((gValueRecordsShowNext.mUnk_00 != 0));
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        if (gValueRecordsShowNext.mUnk_00 == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, 1);
        }
        ClearDispcntBits(0, 0x15);
        if (gValueRecordsShowNext.mUnk_00 == 0) {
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
    RunTasksAndRemoveRequested(0);
    UpdateValueRecordsInput();
    UpdateValueRecordsResult();
}

void UpdateValueRecordsMessageResult(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    SetUpdateFunction((void (*)(void))((s32(*)(...)) UpdateValueRecordsMessageClose));
}

void UpdateValueRecordsMessageClose(void) {
    if (IsMessageBoxOpen() != 0) {
        return;
    }
    SetUpdateFunction((void (*)(void))((s32(*)(...)) StartValueRecordsClose));
}

void UpdateValueRecordsFrames(void) {
    UpdateValueRecordsInput();
    UpdateValueRecordsNop();
    UpdateValueRecordsResult();
    if (++gValueRecordsShowNext.mUnk_02 < 0x438u) {
        return;
    }
    StopSoundSeq();
    SetUpdateFunction(StartValueRecordsClose);
}

void StopSoundSeq(void);
void StartSoundSeq(u32 index);
void StartValueRecordsClose(void);

void StartValueRecordsCloseWithoutNext(void) {
    StopSoundSeq();
    StartSoundSeq(7);
    gValueRecordsShowNext.mUnk_00 = 0;
    SetUpdateFunction(StartValueRecordsClose);
}
