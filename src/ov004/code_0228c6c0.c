#include "ov004/code_0228c6c0.h"
#include "code_020757a8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0228fe1c.h"
#include "ov004/code_0228f758.h"
#include "ov004/code_02291ae4.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"
#include "ov004/code_0228cba4.h"
#include "ov004/ap_store.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297538.h"

void SetupApScan(void) {
    gApScanKind.mFrames = 0;
    gApScanKind.mKind = 0;
    LoadApScanFilesAndSetBgCnt();
    ShowSubScreenMessage(0x33, -1, 0);
    LoadHlSetScr();
    CreateObjectsForMenuPair(2);
    PrintMessage(0x33);
    CreateAnimatedIcon(0);
    CreateApScan();
    InitApScan();
    StartSoundSeq(0xa);
    SetUpdateFunction(StartApScanFadeIn);
}

void LoadApScanFilesAndSetBgCnt(void) {
    LoadFileToVram("char/jbBgStep3.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep3.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/xb4Multi.nsc.l", GX_LoadBG2Scr);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartApScanFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x15, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x15);
    SetUpdateFunction(UpdateApScanFadeIn);
}

void UpdateApScanFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(1);
    SetUpdateFunction(UpdateApScanButtonsIn);
}

void UpdateApScanButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateApScan);
}

void UpdateApScan(void) {
    UpdateApScanInput();
    UpdateApScanNop();
    UpdateApScanResult();
    UpdateApScanFrames();
}

void UpdateApScanFrames(void) {
    s32 v1;
    s32 v2;
    ApScanEntry *b4;

    gApScanKind.mFrames = gApScanKind.mFrames + 1;
    if (gApScanKind.mFrames < 0x12c) {
        return;
    }
    StopSoundSeq();
    v1 = CountApScanEntries(&b4);
    if (v1 == 0) {
        gApScanKind.mKind = 2;
        CreateMessageBox(0xf, 1, 1, -1, 0);
        StartSoundSeq(0x12);
        DisableButtonTouch();
        SetUpdateFunction(UpdateApScanMessageResult);
        return;
    }
    for (v2 = 0; v2 < v1; v2++) {
        if (b4[v2].mCapaLevel != 2) {
            break;
        }
    }
    if (v2 == v1) {
        gApScanKind.mKind = 3;
        CreateMessageBox(0xe, 1, 1, -1, 0);
        StartSoundSeq(0x12);
        DisableButtonTouch();
        SetUpdateFunction(UpdateApScanMessageResult);
        return;
    }
    gApScanKind.mKind = 1;
    StartSoundSeq(0xf);
    SetUpdateFunction(StartApScanClose);
}

struct ApScanState gApScanKind;

void StopSoundSeq(void);
void SetButtonResultIfNone(s32 result);
BOOL AreKeysPressed(u32 keys);

void UpdateApScanInput(void) {
    int keysPressed;
    keysPressed = AreKeysPressed(2);
    if (keysPressed != 0) {
        StopSoundSeq();
        SetButtonResultIfNone(0);
    }
}

void UpdateApScanNop(void) {}

void UpdateApScanResult(void) {
    s32 v1;

    v1 = GetButtonResult();
    if (v1) {
        return;
    }
    StopSoundSeq();
    StartSoundSeq(7);
    SetUpdateFunction((void (*)(void))((s32(*)(...)) StartApScanClose));
}

void StartApScanClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction((void (*)(void))((s32(*)(...)) UpdateApScanFadeOut));
}

void UpdateApScanFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartSlideButtonsOut();
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x15, 8);
    SetUpdateFunction((void (*)(void))((s32(*)(...)) UpdateApScanRelease));
}

BOOL StopApScan(void);
ApWorkCopy *GetApWorkCopy(void);
void ReleaseBgTextCanvasOfScreen(u32 index);
void ReleaseAnimatedIcon(void);
void ClearDispcntBits(int screen, u32 bits);
u8 IsBlendBrightnessFadeSlotBusy(int screen);
void SetupWay(void);
void SetPrimaryMenuPair(u32 first, u32 second);
void ReleaseApScan(void);
BOOL HideSubScreenMessage(void);
void CreateApList(void);
void SetSecondaryMenuPair(u32 third, u32 fourth);
BOOL IsSlideButtonsNotSlidingOut(void);
void CopyApEntryToWorkCopy(s32 entryIndex);

void UpdateApScanRelease(void) {
    int result;
    result = IsBlendBrightnessFadeSlotBusy(1);
    if (((result == 0) && (result = IsBlendBrightnessFadeSlotBusy(0), result == 0)) &&
        (result = IsSlideButtonsNotSlidingOut(), result != 0)) {
        do {
            result = StopApScan();
        } while (result == 0);
        ReleaseAnimatedIcon();
        ReleaseBgTextCanvasOfScreen(0);
        HideSubScreenMessage();
        ClearDispcntBits(1, 1);
        ClearDispcntBits(0, 0x15);
        if (gApScanKind.mKind != 1) {
            ReleaseApScan();
            CopyApEntryToWorkCopy(GetApWorkCopy()->mEntryIndex);
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(SetupWay);
            return;
        }
        SetPrimaryMenuPair(0, 1);
        SetSecondaryMenuPair(0, 0);
        SetUpdateFunction(CreateApList);
    }
}

void UpdateApScanMessageResult(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(6);
    CloseMessageBox();
    SetUpdateFunction(UpdateApScanMessageClose);
}

void UpdateApScanMessageClose(void) {
    if (IsMessageBoxOpen() != 0) {
        return;
    }
    SetUpdateFunction(StartApScanClose);
}
