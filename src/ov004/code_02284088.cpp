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

void SetupLinkMessageNext(void) {
    SetBgPriorities();
    PrintMessage(0x1f);
    SetUpdateFunction(StartLinkMessageNextFadeIn);
}

void SetBgPriorities(void) {
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartLinkMessageNextFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateLinkMessageNextFadeIn);
}

void UpdateLinkMessageNextFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(5);
    SetUpdateFunction(UpdateLinkMessageNextButtonsIn);
}

void UpdateLinkMessageNextButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateLinkMessageNext);
}

void UpdateLinkMessageNext(void) {
    UpdateLinkMessageNextInput();
    UpdateLinkMessageNextNop();
    UpdateLinkMessageNextResult();
}

void UpdateLinkMessageNextInput(void) {
    BOOL v1;

    v1 = AreKeysPressed(1);
    if (!v1) {
        return;
    }
    SetButtonResultIfNone(0);
}

void UpdateLinkMessageNextNop(void) {}

void UpdateLinkMessageNextResult(void) {
    if (GetButtonResult()) {
        return;
    }
    StartSoundSeq(6);
    SetUpdateFunction(StartLinkMessageNextClose);
}

void StartLinkMessageNextClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateLinkMessageNextFadeOut);
}

void UpdateLinkMessageNextFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartBlendBrightnessFade(3, 1, 0x3f, 0x40);
    StartBlendBrightnessFade(3, 0, 0x3f, 0x40);
    SetUpdateFunction(UpdateLinkMessageNextPowerOff);
}

void UpdateLinkMessageNextPowerOff(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    OS_SpinWait(0x1000000);
    PM_ForceToPowerOff();
}
