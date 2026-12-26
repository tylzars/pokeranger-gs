#include "ov004/code_0228bbd4.h"
#include "code_020757a8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228b7bc.h"
#include "ov004/code_0228e75c.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0228c22c.h"
#include "ov004/exchange_status_record.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227da14.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"
#include "ov004/code_0229768c.h"
#include "code_020779a0.h"
#include "ov004/code_0228cba4.h"

BOOL ExchangeSearchPAD_DetectFold(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0;
}

void SetupExchangeSearch(void) {
    gExchangeSearchShowNext = 0;
    LoadExchangeSearchFilesAndSetBgCnt();
    LoadHlSetScr();
    ShowSubScreenMessage(0x37, -1, 0);
    CreateObjectsForMenuPair(2);
    PrintMessage(0x24);
    CreateAnimatedIcon(0);
    StartSoundSeq(0xb);
    SetUpdateFunction(StartExchangeSearchFadeIn);
}

s32 LoadExchangeSearchFilesAndSetBgCnt(void) {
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

void StartExchangeSearchFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateExchangeSearchFadeIn);
}

void UpdateExchangeSearchButtonsIn(void);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void CreateSlideButtonsForMenuPair(u32 variant);
void StartExchangeWithStatusRecord(void);

void UpdateExchangeSearchFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) == 0 && IsBlendBrightnessFadeSlotBusy(0) == 0) {
        StartExchangeWithStatusRecord();
        CreateSlideButtonsForMenuPair(1);
        SetUpdateFunction(UpdateExchangeSearchButtonsIn);
    }
}

void UpdateExchangeSearchButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateExchangeSearch);
}

void UpdateExchangeSearch(void) {
    OS_Sleep(10);
    UpdateExchangeSearchOutcome();
    UpdateExchangeSearchInput();
    UpdateExchangeSearchNop();
    UpdateExchangeSearchResult();
}

void UpdateExchangeSearchInput(void) {
    BOOL v1;

    if (AreKeysPressed(2) != 0) {
        SetButtonResultIfNone(0);
        return;
    }
    v1 = ExchangeSearchPAD_DetectFold();
    if (!v1) {
        return;
    }
    SetButtonResultIfNone(0);
}

void UpdateExchangeSearchNop(void) {}

void UpdateExchangeSearchResult(void) {
    if (GetButtonResult()) {
        return;
    }
    StopSoundSeq();
    StartSoundSeq(7);
    SetUpdateFunction(StartExchangeSearchClose);
}

void StartExchangeSearchClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateExchangeSearchFadeOut);
}

u8 IsBlendBrightnessFadeSlotBusy(int screen);
u32 StartBlendBrightnessFade(s32 kind, s32 screen, u32 plane, u16 frameCount);
extern u8 gExchangeSearchShowNext;
void UpdateExchangeSearchRelease(void);
void StartSlideButtonsOut(void);

void UpdateExchangeSearchFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(1);
    if (fadeSlotBusy == 0) {
        if (gExchangeSearchShowNext == 0) {
            StartSlideButtonsOut();
        }
        if (gExchangeSearchShowNext == 0) {
            StartBlendBrightnessFade(3, 1, 1, 8);
        }
        StartBlendBrightnessFade(3, 0, 0x14, 8);
        SetUpdateFunction(UpdateExchangeSearchRelease);
    }
}

u8 gExchangeSearchShowNext;

void UpdateExchangeSearchRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    if (gExchangeSearchShowNext == 0 && IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsSlideButtonsNotSlidingOut() == 0) {
        return;
    }
    ReleaseAnimatedIcon();
    ReleaseBgTextCanvasOfScreen(0);
    if (gExchangeSearchShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
    }
    ClearDispcntBits(0, 0x15);
    if (gExchangeSearchShowNext == 0) {
        StopExchangeWithStatusRecord();
        SetPrimaryMenuPair(2, 1);
        SetUpdateFunction(SetupWay);
        return;
    }
    SetPrimaryMenuPair(0, 0);
    SetUpdateFunction(SetupExchangeEntry);
}

void UpdateExchangeSearchOutcome(void) {
    s32 v1;

    v1 = GetExchangeOutcome();
    switch (v1) {
        default:
            return;
        case 1:
            gExchangeSearchShowNext = 1;
            SetUpdateFunction(StartExchangeSearchClose);
            return;
        case 4:
            gExchangeSearchShowNext = 0;
            StopSoundSeq();
            StartSoundSeq(9);
            CreateMessageBox(0xd, 1, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateExchangeSearchMessageResult);
            return;
    }
}

void UpdateExchangeSearchMessageResult(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    SetUpdateFunction(UpdateExchangeSearchMessageClose);
}

void UpdateExchangeSearchMessageClose(void) {
    if (IsMessageBoxOpen() != 0) {
        return;
    }
    SetUpdateFunction(StartExchangeSearchClose);
}
