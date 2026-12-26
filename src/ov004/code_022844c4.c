#include "ov004/code_022844c4.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227dfc8.h"
#include "registers.h"
#include "types.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_02284088.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0229768c.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227da14.h"
#include "ov004/code_02284810.h"

void SetupOptMenuMessage(void) {
    gOptMenuMessageShowNext = 0;
    LoadOptMenuMessageFileAndSetBgCnt();
    LoadHlScr(0x13);
    ShowSubScreenMessage(0x3c, -1, 0);
    PrintMessage(0x1b);
    SetUpdateFunction(StartOptMenuMessageFadeIn);
}

void LoadOptMenuMessageFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartOptMenuMessageFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateOptMenuMessageFadeIn);
}

u8 gOptMenuMessageShowNext;

u8 IsBlendBrightnessFadeSlotBusy(int screen);
void CreateSlideButtonsForMenuPair(u32 variant);
void UpdateOptMenuMessageButtonsIn(void);

void UpdateOptMenuMessageFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(0);
    if (fadeSlotBusy == 0) {
        CreateSlideButtonsForMenuPair(3);
        SetUpdateFunction(UpdateOptMenuMessageButtonsIn);
    }
}

void UpdateOptMenuMessageButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateOptMenuMessage);
}

void UpdateOptMenuMessage(void) {
    UpdateOptMenuMessageInput();
    UpdateOptMenuMessageNop();
    UpdateOptMenuMessageResult();
}

void UpdateOptMenuMessageInput(void) {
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

void UpdateOptMenuMessageNop(void) {}

void UpdateOptMenuMessageResult(void) {
    switch (GetButtonResult()) {
        case 0:
            StartSoundSeq(7);
            break;
        case 1:
            StartSoundSeq(6);
            gOptMenuMessageShowNext = 1;
            break;
        default:
            return;
    }
    SetUpdateFunction(StartOptMenuMessageClose);
}

void StartOptMenuMessageClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateOptMenuMessageFadeOut);
}

void UpdateOptMenuMessageFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartSlideButtonsOut();
    if (gOptMenuMessageShowNext == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    SetUpdateFunction(UpdateOptMenuMessageRelease);
}

void UpdateOptMenuMessageRelease(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = IsBlendBrightnessFadeSlotBusy(0);
    if (v1 != 0) {
        return;
    }
    if (gOptMenuMessageShowNext == 0 && (v2 = IsBlendBrightnessFadeSlotBusy(1)) != 0) {
        return;
    }
    v3 = IsSlideButtonsNotSlidingOut();
    if (v3 == 0) {
        return;
    }
    ReleaseBgTextCanvasOfScreen(0);
    if (gOptMenuMessageShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
    }
    ClearDispcntBits(0, 0x15);
    if (gOptMenuMessageShowNext == 0) {
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupOptMenu);
        return;
    }
    SetPrimaryMenuPair(0, 1);
    SetUpdateFunction(SetupOptMenuMessageNext);
}
