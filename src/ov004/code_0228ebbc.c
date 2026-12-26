#include "ov004/code_0228e9b0.h"
#include "code_020757a8.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/code_0228ebbc.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"
#include "ov004/code_0229768c.h"
#include "ov004/sound_data.h"

void SetupXb3Multi(void) {
    gXb3MultiChosen = 0;
    LoadXb3MultiFilesAndSetBgCnt();
    LoadHlScr(8);
    ShowSubScreenMessage(0x38, -1, 0);
    CreateObjectsForMenuPair(1);
    PrintMessage(0x27);
    SetUpdateFunction(StartXb3MultiFadeIn);
}

void LoadXb3MultiFilesAndSetBgCnt(void) {
    LoadFileToVram("char/jbBgStep2.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep2.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb3Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartXb3MultiFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateXb3MultiFadeIn);
}

u8 gXb3MultiChosen;

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void CreateSlideButtonsForMenuPair(u32 variant);
void UpdateXb3MultiButtonsIn(void);

void UpdateXb3MultiFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if ((fadeSlotBusy == 0) && (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0), fadeSlotBusy == 0)) {
        CreateSlideButtonsForMenuPair(6);
        SetUpdateFunction(UpdateXb3MultiButtonsIn);
    }
}

void UpdateXb3MultiButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateXb3Multi);
}

void UpdateXb3Multi(void) {
    UpdateXb3MultiInput();
    UpdateXb3MultiNop();
    UpdateXb3MultiResult();
}

void UpdateXb3MultiInput(void) {
    BOOL v1;

    if (AreKeysPressed(1)) {
        SetButtonResultIfNone(1);
    }
    v1 = AreKeysPressed(2);
    if (!v1) {
        return;
    }
    SetButtonResultIfNone(0);
}

void UpdateXb3MultiNop(void) {}

void UpdateXb3MultiResult(void) {
    switch (GetButtonResult()) {
        default:
            return;
        case 0:
            StartSoundSeq(7);
            break;
        case 1:
            StartSoundSeq(6);
            gXb3MultiChosen = 1;
            break;
    }
    SetUpdateFunction(StartXb3MultiClose);
}

void StartXb3MultiClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateXb3MultiFadeOut);
}

void UpdateXb3MultiFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartSlideButtonsOut();
    if (gXb3MultiChosen == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    SetUpdateFunction(UpdateXb3MultiRelease);
}

void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void SetupUsb(void);
extern u8 gXb3MultiChosen;
void SetPrimaryMenuPair(u32 first, u32 second);
BOOL IsSlideButtonsNotSlidingOut(void);
BOOL HideSubScreenMessage(void);
void CreateAp(void);
void ReleaseBgTextCanvasOfScreen(u32 index);

void UpdateXb3MultiRelease(void) {
    int queryResult;
    queryResult = IsBlendBrightnessFadeSlotBusy(0);
    if ((queryResult == 0) &&
        (((gXb3MultiChosen != 0 || (queryResult = IsBlendBrightnessFadeSlotBusy(1), queryResult == 0)) &&
          (queryResult = IsSlideButtonsNotSlidingOut(), queryResult != 0)))) {
        ReleaseBgTextCanvasOfScreen(0);
        if (gXb3MultiChosen == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, 1);
        }
        ClearDispcntBits(0, 0x15);
        if (gXb3MultiChosen == 0) {
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(CreateAp);
            return;
        }
        SetPrimaryMenuPair(2, 1);
        SetUpdateFunction(SetupUsb);
    }
}
