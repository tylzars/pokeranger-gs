#include "ov004/code_0228b7bc.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_0227dfc8.h"
#include "registers.h"
#include "types.h"
#include "ov004/code_02296694.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_0229768c.h"
#include "ov004/sound_data.h"
#include "code_020779a0.h"
#include "ov004/code_0228bbd4.h"
#include "ov004/code_0228cba4.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_022969a4.h"
#include "ov004/exchange_status_record.h"
#include "ov004/code_0227da14.h"

BOOL ExchangeEntryPAD_DetectFold(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0;
}

void SetupExchangeEntry(void) {
    gExchangeEntryShowNext = 0;
    LoadExchangeEntryFileAndSetBgCnt();
    LoadHlSetScr();
    PrintMessage(0x25);
    CreateAnimatedIcon(1);
    SetUpdateFunction(StartExchangeEntryFadeIn);
}

u8 gExchangeEntryShowNext;

s32 LoadExchangeEntryFileAndSetBgCnt(void) {
    s32 v1;

    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    v1 = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG2CNT = v1;
    return v1;
}

void StartExchangeEntryFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateExchangeEntryFadeIn);
}

void UpdateExchangeEntryFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(1);
    SetUpdateFunction(UpdateExchangeEntryButtonsIn);
}

void UpdateExchangeEntryButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateExchangeEntry);
}

void UpdateExchangeEntry(void) {
    OS_Sleep(10);
    UpdateExchangeEntryOutcome();
    UpdateExchangeEntryInput();
    UpdateExchangeEntryNop();
    UpdateExchangeEntryResult();
}

void UpdateExchangeEntryInput(void) {
    BOOL v1;

    if (AreKeysPressed(2) != 0) {
        SetButtonResultIfNone(0);
        return;
    }
    v1 = ExchangeEntryPAD_DetectFold();
    if (!v1) {
        return;
    }
    SetButtonResultIfNone(0);
}

void UpdateExchangeEntryNop(void) {}

void UpdateExchangeEntryResult(void) {
    if (GetButtonResult()) {
        return;
    }
    StopSoundSeq();
    StartSoundSeq(7);
    SetUpdateFunction(StartExchangeEntryClose);
}

void StartExchangeEntryClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateExchangeEntryFadeOut);
}

u8 IsBlendBrightnessFadeSlotBusy(int screen);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
void UpdateExchangeEntryRelease(void);
extern u8 gExchangeEntryShowNext;
void StartSlideButtonsOut(void);

void UpdateExchangeEntryFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if (fadeSlotBusy == 0) {
        if (gExchangeEntryShowNext == 0) {
            StartSlideButtonsOut();
        }
        if (gExchangeEntryShowNext == 0) {
            StartBlendBrightnessFade(3, 1, 1, 8);
        }
        StartBlendBrightnessFade(3, 0, 0x15, 8);
        SetUpdateFunction(UpdateExchangeEntryRelease);
    }
}

void UpdateExchangeEntryRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    if (gExchangeEntryShowNext == 0 && IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsSlideButtonsNotSlidingOut() == 0) {
        return;
    }
    ReleaseAnimatedIcon();
    ReleaseBgTextCanvasOfScreen(0);
    if (gExchangeEntryShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
    }
    ClearDispcntBits(0, 0x15);
    if (gExchangeEntryShowNext == 0) {
        StopExchangeWithStatusRecord();
        SetPrimaryMenuPair(2, 1);
        SetUpdateFunction(SetupWay);
        return;
    }
    SetPrimaryMenuPair(0, 0);
    SetUpdateFunction(SetupExchangeKey);
}

void UpdateExchangeEntryOutcome(void) {
    s32 v1;

    v1 = GetExchangeOutcome();
    switch (v1) {
        default:
            return;
        case 2:
            gExchangeEntryShowNext = 1;
            SetUpdateFunction(StartExchangeEntryClose);
            return;
        case 4:
            gExchangeEntryShowNext = 0;
            StopSoundSeq();
            StartSoundSeq(9);
            CreateMessageBox(0xd, 1, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateExchangeEntryMessageResult);
            return;
    }
}

void UpdateExchangeEntryMessageResult(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    SetUpdateFunction(UpdateExchangeEntryMessageClose);
}

void UpdateExchangeEntryMessageClose(void) {
    if (IsMessageBoxOpen() != 0) {
        return;
    }
    SetUpdateFunction(StartExchangeEntryClose);
}
