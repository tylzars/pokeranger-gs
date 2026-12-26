#include "ov004/code_0228b7bc.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_0228bbd4.h"
#include "ov004/code_0228cba4.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_0229768c.h"
#include "ov004/exchange_status_record.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227da14.h"
#include "code_020779a0.h"
#include "registers.h"
#include "types.h"
#include "ov004/code_0228e75c.h"
#include "ov004/code_0228c22c.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

BOOL ExchangeKeyPAD_DetectFold(void) {
    return (*(vu16 *) HW_BUTTON_XY_BUF & 0x8000) >> 0xf != 0;
}

void SetupExchangeKey(void) {
    gExchangeKeyShowNext = 0;
    LoadExchangeKeyFileAndSetBgCnt();
    LoadHlSetScr();
    PrintMessage(0x2a);
    CreateAnimatedIcon(2);
    SetUpdateFunction(StartExchangeKeyFadeIn);
}

s32 LoadExchangeKeyFileAndSetBgCnt(void) {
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

void StartExchangeKeyFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateExchangeKeyFadeIn);
}

void UpdateExchangeKeyFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(1);
    SetUpdateFunction(UpdateExchangeKeyButtonsIn);
}

void UpdateExchangeKeyButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateExchangeKey);
}

void UpdateExchangeKey(void) {
    OS_Sleep(10);
    UpdateExchangeKeyOutcome();
    UpdateExchangeKeyInput();
    UpdateExchangeKeyNop();
    UpdateExchangeKeyResult();
}

void UpdateExchangeKeyInput(void) {
    BOOL v1;

    if (AreKeysPressed(2) != 0) {
        SetButtonResultIfNone(0);
        return;
    }
    v1 = ExchangeKeyPAD_DetectFold();
    if (!v1) {
        return;
    }
    SetButtonResultIfNone(0);
}

void UpdateExchangeKeyNop(void) {}

void UpdateExchangeKeyResult(void) {
    if (GetButtonResult()) {
        return;
    }
    StopSoundSeq();
    StartSoundSeq(7);
    SetUpdateFunction(StartExchangeKeyClose);
}

void StartExchangeKeyClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateExchangeKeyFadeOut);
}

void UpdateExchangeKeyFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartSlideButtonsOut();
    if (gExchangeKeyShowNext == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    SetUpdateFunction(UpdateExchangeKeyRelease);
}

u8 gExchangeKeyShowNext;

void ClearDispcntBits(int screen, u32 bits);
extern u8 gExchangeKeyShowNext;
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void ReleaseAnimatedIcon(void);
void SetupExchangeResult(void);
void SetupWay(void);
void SetPrimaryMenuPair(u32 first, u32 second);
BOOL IsSlideButtonsNotSlidingOut(void);
BOOL HideSubScreenMessage(void);
void StopExchangeWithStatusRecord(void);
void ReleaseBgTextCanvasOfScreen(u32 index);

void UpdateExchangeKeyRelease(void) {
    int checkResult;
    checkResult = IsBlendBrightnessFadeSlotBusy(0);
    if ((checkResult == 0) &&
        (((gExchangeKeyShowNext != 0 || (checkResult = IsBlendBrightnessFadeSlotBusy(1), checkResult == 0)) &&
          (checkResult = IsSlideButtonsNotSlidingOut(), checkResult != 0)))) {
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        if (gExchangeKeyShowNext == 0) {
            HideSubScreenMessage();
            ClearDispcntBits(1, 1);
        }
        StopExchangeWithStatusRecord();
        if (gExchangeKeyShowNext == 0) {
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(SetupWay);
            return;
        }
        SetPrimaryMenuPair(0, 0);
        SetUpdateFunction(SetupExchangeResult);
    }
}

void UpdateExchangeKeyOutcome(void) {
    s32 v1;

    v1 = GetExchangeOutcome();
    switch (v1) {
        default:
            return;
        case 3:
            gExchangeKeyShowNext = 1;
            StopSoundSeq();
            StoreExchangeResultForAp();
            SetUpdateFunction(StartExchangeKeyClose);
            return;
        case 4:
            gExchangeKeyShowNext = 0;
            StopSoundSeq();
            StartSoundSeq(9);
            CreateMessageBox(0xd, 1, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateExchangeKeyMessageResult);
            return;
        case 5:
            gExchangeKeyShowNext = 0;
            StopSoundSeq();
            StartSoundSeq(0x12);
            CreateMessageBox(0xe, 1, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateExchangeKeyMessageResult);
            return;
    }
}
