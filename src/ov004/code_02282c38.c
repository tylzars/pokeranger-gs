#include "ov004/code_022826c0.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "code_020757a8.h"
#include "ov004/selection_objects.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_02282c38.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_0228c6c0.h"
#include "ov004/code_0228f544.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227da14.h"
#include "registers.h"
#include "types.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_022921c8.h"
#include "ov004/ap_store.h"
#include "ov004/code_02283214.h"

void SetupYb5Multi(void) {
    gYb5MultiShowNext = 0;
    LoadYb5MultiFileAndSetBgCnt();
    LoadHlScr(0x12);
    ShowSubScreenMessage(0x3b, -1, 0);
    PrintMessage(0x17);
    SetUpdateFunction(StartYb5MultiFadeIn);
}

void LoadYb5MultiFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartYb5MultiFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateYb5MultiFadeIn);
}

void UpdateYb5MultiFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(3);
    SetUpdateFunction(UpdateYb5MultiButtonsIn);
}

void UpdateYb5MultiButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateYb5Multi);
}

void UpdateYb5Multi(void) {
    UpdateYb5MultiInput();
    UpdateYb5MultiNop();
    UpdateYb5MultiResult();
}

void UpdateYb5MultiInput(void) {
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

void UpdateYb5MultiNop(void) {}

void UpdateYb5MultiResult(void) {
    s32 v1;

    v1 = GetButtonResult();
    switch (v1) {
        default:
            return;
        case 0:
            StartSoundSeq(7);
            SetUpdateFunction(StartYb5MultiClose);
            return;
        case 1:
            StartSoundSeq(6);
            CreateMessageBox(0x18, 0, 1, -1, 0);
            DisableButtonTouch();
            SetUpdateFunction(UpdateYb5MultiMessageResult);
            return;
    }
}

void StartYb5MultiClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateYb5MultiFadeOut);
}

u8 gYb5MultiShowNext;

void UpdateYb5MultiFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartSlideButtonsOut();
    if (gYb5MultiShowNext == 0) {
        StartBlendBrightnessFade(3, 1, 1, 8);
    }
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    SetUpdateFunction((void (*)(void))((s32(*)(...)) UpdateYb5MultiRelease));
}

void UpdateYb5MultiRelease(void) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = IsBlendBrightnessFadeSlotBusy(0);
    if (v1 != 0) {
        return;
    }
    if (gYb5MultiShowNext == 0 && (v2 = IsBlendBrightnessFadeSlotBusy(1)) != 0) {
        return;
    }
    v3 = IsSlideButtonsNotSlidingOut();
    if (v3 == 0) {
        return;
    }
    ReleaseBgTextCanvasOfScreen(0);
    if (gYb5MultiShowNext == 0) {
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
    }
    ClearDispcntBits(0, 0x15);
    if (gYb5MultiShowNext == 0) {
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction((void (*)(void))((s32(*)(...)) SetupOptMenu));
        return;
    }
    SetPrimaryMenuPair(0, 1);
    SetUpdateFunction((void (*)(void))((s32(*)(...)) SetupYb5MultiNext));
}

void StartSoundSeq(u32 index);
extern u8 gYb5MultiShowNext;
int GetMessageBoxResult(void);
void CloseMessageBox(void);
void UpdateYb5MultiMessageClose(void);

void UpdateYb5MultiMessageResult(void) {
    switch (GetMessageBoxResult()) {
        case 1:
            StartSoundSeq(0xe);
            gYb5MultiShowNext = 1;
            break;
        case 0:
            StartSoundSeq(7);
            break;
        default:
            return;
    }
    CloseMessageBox();
    SetUpdateFunction(UpdateYb5MultiMessageClose);
}

void UpdateYb5MultiMessageClose(void) {
    if (IsMessageBoxOpen() != 0) {
        return;
    }
    SetUpdateFunction(StartYb5MultiClose);
}

void SetupYb5MultiNext(void) {
    LoadYb5MultiNextFileAndSetBgCnt();
    PrintMessage(0x19);
    ResetApEntries();
    SetUpdateFunction(StartYb5MultiNextFadeIn);
}

void LoadYb5MultiNextFileAndSetBgCnt(void) {
    LoadFileToVram("char/yb5Multi.nsc.l", (void *) GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartYb5MultiNextFadeIn(void) {
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateYb5MultiNextFadeIn);
}

void UpdateYb5MultiNextFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(5);
    SetUpdateFunction(UpdateYb5MultiNextButtonsIn);
}

void UpdateYb5MultiNextButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateYb5MultiNext);
}

void UpdateYb5MultiNext(void) {
    UpdateYb5MultiNextNop(UpdateYb5MultiNextInput());
    UpdateYb5MultiNextResult();
}

s32 UpdateYb5MultiNextInput(void) {
    s32 v1;

    v1 = AreKeysPressed(1);
    if (!v1) {
        return v1;
    }
    return ((s32(*)(...)) SetButtonResultIfNone)(0);
}

s32 UpdateYb5MultiNextNop(s32 a0) {
    return a0;
}

void UpdateYb5MultiNextResult(void) {
    if (GetButtonResult()) {
        return;
    }
    StartSoundSeq(6);
    SetUpdateFunction(StartYb5MultiNextClose);
}

void StartYb5MultiNextClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateYb5MultiNextFadeOut);
}

void UpdateYb5MultiNextFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartBlendBrightnessFade(3, 1, 0x3f, 0x40);
    StartBlendBrightnessFade(3, 0, 0x3f, 0x40);
    SetUpdateFunction(UpdateYb5MultiNextPowerOff);
}
