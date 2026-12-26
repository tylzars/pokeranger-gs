#include "ov004/code_02284810.h"
#include "ov004/code_022849f8.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "code_020757a8.h"
#include "ov004/code_022844c4.h"
#include "registers.h"
#include "types.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0229768c.h"
#include "ov004/sound_data.h"
#include "ov004/code_02285138.h"
#include "ov004/code_02281d94_ov004.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0227da14.h"
#include "mi_memory.h"

void SetupChildWaitMessage(void) {
    LoadChildWaitMessageFileAndSetBgCnt();
    PrintMessage(0x20);
    gChildWaitMessageSubScreenShown.mSubScreenShown = ShowSubScreenMessage(0x3c, -1, 0);
    SetUpdateFunction(StartChildWaitMessageFadeIn);
}

void LoadChildWaitMessageFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

struct ChildWaitMessageState gChildWaitMessageSubScreenShown;

u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void CombineDispcntBits(int screen, u32 bits);
void UpdateChildWaitMessageFadeIn(void);

void StartChildWaitMessageFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    if (gChildWaitMessageSubScreenShown.mSubScreenShown != 0) {
        StartBlendBrightnessFade(2, 1, 1, 8);
        CombineDispcntBits(1, 1);
    }
    SetUpdateFunction(UpdateChildWaitMessageFadeIn);
}

void UpdateChildWaitMessageFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(3);
    SetUpdateFunction((void (*)(void))((s32(*)(...)) UpdateChildWaitMessageButtonsIn));
}

int GetButtonResult(void);
BOOL IsChildWaitSessionReleased(void);
void UpdateChildWaitMessage(void);
void EnableButtonTouch(void);

void UpdateChildWaitMessageButtonsIn(void) {
    if (GetButtonResult() != -2 && IsChildWaitSessionReleased() != 0) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateChildWaitMessage);
    }
}

void UpdateChildWaitMessage(void) {
    UpdateChildWaitMessageInput();
    UpdateChildWaitMessageNop();
    UpdateChildWaitMessageResult();
}

void UpdateChildWaitMessageInput(void) {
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

void UpdateChildWaitMessageNop(void) {}

void UpdateChildWaitMessageResult(void) {
    switch (GetButtonResult()) {
        case 1:
            gChildWaitMessageSubScreenShown.mShowNext = 1;
            StartSoundSeq(6);
            break;
        case 0:
            gChildWaitMessageSubScreenShown.mShowNext = 0;
            StartSoundSeq(7);
            break;
        default:
            return;
    }
    SetUpdateFunction(StartChildWaitMessageClose);
}

void StartChildWaitMessageClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateChildWaitMessageFadeOut);
}

void UpdateChildWaitMessageFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartSlideButtonsOut();
    if (gChildWaitMessageSubScreenShown.mShowNext == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    SetUpdateFunction(UpdateChildWaitMessageRelease);
}

void UpdateChildWaitMessageRelease(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = IsBlendBrightnessFadeSlotBusy(1);
    if (v1 != 0) {
        return;
    }
    v2 = IsBlendBrightnessFadeSlotBusy(0);
    if (v2 != 0) {
        return;
    }
    v3 = IsSlideButtonsNotSlidingOut();
    if (v3 == 0) {
        return;
    }
    ReleaseBgTextCanvasOfScreen(0);
    if (gChildWaitMessageSubScreenShown.mShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
    }
    ClearDispcntBits(0, 0x15);
    if (gChildWaitMessageSubScreenShown.mShowNext == 0) {
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupOptMenu);
        return;
    }
    SetPrimaryMenuPair(0, 1);
    SetUpdateFunction(SetupChildWait);
}
