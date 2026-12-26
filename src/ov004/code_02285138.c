#include "ov004/code_022849f8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_02285138.h"
#include "ov004/code_02281d94_ov004.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_02284810.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0229768c.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227da14.h"
#include "registers.h"
#include "types.h"
#include "mi_memory.h"

BOOL ChildWaitPAD_DetectFold(void) {
    return ((*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0);
}

void SetupChildWait(void) {
    CreateChildWaitSession(ChildWaitResultCallback);
    gChildWaitResult = 0;
    LoadChildWaitFileAndSetBgCnt();
    PrintMessage(0x1c);
    CreateAnimatedIcon(0);
    StartSoundSeq(0xb);
    SetUpdateFunction(StartChildWaitFadeIn);
}

void LoadChildWaitFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartChildWaitFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateChildWaitFadeIn);
}

void UpdateChildWaitFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(1);
    SetUpdateFunction(UpdateChildWaitButtonsIn);
}

void UpdateChildWaitButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    SetUpdateFunction(UpdateChildWait);
}

void UpdateChildWait(void) {
    UpdateChildWaitInput();
    UpdateChildWaitNop();
    UpdateChildWaitResult();
}

void UpdateChildWaitInput(void) {
    BOOL v1;

    if (AreKeysPressed(2) != 0) {
        SetButtonResultIfNone(0);
        return;
    }
    v1 = ChildWaitPAD_DetectFold();
    if (!v1) {
        return;
    }
    SetButtonResultIfNone(0);
}

void UpdateChildWaitNop(void) {}

void UpdateChildWaitResult(void) {
    if (GetButtonResult()) {
        return;
    }
    StopSoundSeq();
    StartSoundSeq(7);
    SetUpdateFunction(StartChildWaitClose);
}

void StopSoundSeq(void);
void StartSoundSeq(u32 index);
void SetChildWaitCallback(void *callback);
u8 gChildWaitResult;
void ClearDispcntBits(int screen, u32 bits);
void ReleaseAnimatedIcon(void);
void SetupChildWaitMessage(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
BOOL IsChildWaitSessionReleased(void);
void SetPrimaryMenuPair(u32 first, u32 second);
void SetupJb5Move(void);
BOOL IsSlideButtonsNotSlidingOut(void);
BOOL HideSubScreenMessage(void);
void SetupOptMenu(void);
void ReleaseBgTextCanvasOfScreen(u32 index);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void StartSlideButtonsOut(void);
u32 StartBlendBrightnessFadeWait(u16 frameCount);
void StartChildWaitStop(void);
void DisableButtonTouch(void);

void StartChildWaitClose(void) {
    if (gChildWaitResult == 0) {
        StartChildWaitStop();
    }
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateChildWaitFadeOut);
}

void UpdateChildWaitFadeOut(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(1);
    if ((checkResult == 0) &&
        ((gChildWaitResult != 0 || (checkResult = IsChildWaitSessionReleased(), checkResult != 0)))) {
        StartSlideButtonsOut();
        if (gChildWaitResult == 0) {
            StartBlendBrightnessFade(3, 1, 1, 8);
        }
        StartBlendBrightnessFade(3, 0, 0x15, 8);
        SetUpdateFunction(UpdateChildWaitRelease);
    }
}

void UpdateChildWaitRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(0);
    if (((checkResult == 0) &&
         (((gChildWaitResult != 0 || (checkResult = IsBlendBrightnessFadeSlotBusy(1), checkResult == 0)) &&
           (checkResult = IsSlideButtonsNotSlidingOut(), checkResult != 0)))) &&
        ((gChildWaitResult != 0 || (checkResult = IsChildWaitSessionReleased(), checkResult != 0)))) {
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        if (gChildWaitResult == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, 1);
        }
        ClearDispcntBits(0, 0x15);
        if (gChildWaitResult == 0) {
            SetPrimaryMenuPair(0, 1);
            SetUpdateFunction(SetupOptMenu);
            return;
        }
        if (gChildWaitResult == 2) {
            SetPrimaryMenuPair(0, 1);
            SetUpdateFunction(SetupChildWaitMessage);
            return;
        }
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupJb5Move);
    }
}

void ChildWaitResultCallback(int eventCode) {
    StopSoundSeq();
    if (eventCode == 0) {
        gChildWaitResult = 1;
        StartSoundSeq(0x10);
    } else {
        gChildWaitResult = 2;
        StartSoundSeq(0x12);
    }
    SetChildWaitCallback(NULL);
    SetUpdateFunction(StartChildWaitClose);
}
