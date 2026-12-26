#include "ov004/code_02284088.h"
#include "code_0207ff84.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_02284298.h"
#include "ov004/sound_data.h"
#include "processor_interrupt_flags_and_halt.h"
#include "registers.h"
#include "types.h"

void SetupOptMenuMessageNext(void) {
    OptMenuMessageNextSetBgPriorities();
    PrintMessage(0x1a);
    SetUpdateFunction(StartOptMenuMessageNextFadeIn);
}

void OptMenuMessageNextSetBgPriorities(void) {
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartOptMenuMessageNextFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateOptMenuMessageNextFadeIn);
}

void UpdateOptMenuMessageNextFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(4);
    SetUpdateFunction(UpdateOptMenuMessageNextButtonsIn);
}

void UpdateOptMenuMessageNextButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateOptMenuMessageNext);
}

void UpdateOptMenuMessageNext(void) {
    UpdateOptMenuMessageNextInput();
    UpdateOptMenuMessageNextNop();
    UpdateOptMenuMessageNextResult();
}

void UpdateOptMenuMessageNextInput(void) {
    BOOL v1;

    v1 = AreKeysPressed(1);
    if (!v1) {
        return;
    }
    SetButtonResultIfNone(0);
}

void UpdateOptMenuMessageNextNop(void) {}

void UpdateOptMenuMessageNextResult(void) {
    if (GetButtonResult()) {
        return;
    }
    StartSoundSeq(6);
    SetUpdateFunction(StartOptMenuMessageNextClose);
}

void StartOptMenuMessageNextClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateOptMenuMessageNextFadeOut);
}

void SetupChildWait(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void ClearDispcntBits(int screen, u32 bits);
void SetPrimaryMenuPair(u32 first, u32 second);
BOOL IsSlideButtonsNotSlidingOut(void);
void ReleaseBgTextCanvasOfScreen(u32 index);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void StartSlideButtonsOut(void);

void UpdateOptMenuMessageNextFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if (fadeSlotBusy == 0) {
        StartSlideButtonsOut();
        StartBlendBrightnessFade(3, 0, 0x15, 8);
        SetUpdateFunction(UpdateOptMenuMessageNextRelease);
    }
}

void UpdateOptMenuMessageNextRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(0);
    if ((checkResult == 0) && (checkResult = IsSlideButtonsNotSlidingOut(), checkResult != 0)) {
        ReleaseBgTextCanvasOfScreen(0);
        ClearDispcntBits(0, 0x15);
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupChildWait);
    }
}
