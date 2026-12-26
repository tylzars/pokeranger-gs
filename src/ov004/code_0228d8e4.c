#include "ov004/code_022971ac.h"
#include "ov004/code_0228cba4.h"
#include "code_020757a8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/selection_objects.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_02285530.h"
#include "ov004/code_022890c0.h"
#include "ov004/code_0228bbd4.h"
#include "ov004/code_0228c6c0.h"
#include "ov004/code_0228f544.h"
#include "ov004/ap_store.h"
#include "ov004/code_022921c8.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227da14.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"

const s8 gWayMoveTargets[2][4][4] = {{{-1, -2, -1, -2}, {3, 0, 3, 0}, {-1, -1, -1, -1}, {1, 0, 1, 0}},
                                     {{-1, -2, -1, -2}, {3, 0, 2, 0}, {1, 0, 3, 0}, {2, 0, 1, 0}}};
const Rect gWaySelectionRects[2][4] = {
    {{6, 0x1e, 0xea, 0x4e}, {6, 0x62, 0x70, 0x92}, {0, 0, 0, 0}, {0x80, 0x62, 0xea, 0x92}},
    {{6, 0x1e, 0xea, 0x4e}, {6, 0x62, 0x56, 0x92}, {0x66, 0x62, 0xb6, 0x92}, {0xc6, 0x62, 0xea, 0x92}}};
const Rect gWayTouchRects[2][4] = {
    {{8, 0x20, 0xf8, 0x5c}, {8, 0x64, 0x7e, 0xa0}, {0, 0, 0, 0}, {0x83, 0x64, 0xf8, 0xa0}},
    {{8, 0x20, 0xf8, 0x5c}, {8, 0x64, 0x64, 0xa0}, {0x68, 0x64, 0xc4, 0xa0}, {0xc8, 0x64, 0xf8, 0xa0}}};
const s8 gWayMessageDigitColumns[8] = {3, -1, -1, -1, -1, -1, 6, 0};
struct WayState gWayState;

void SetupWay(void) {
    ApWorkCopy *v1;

    v1 = GetApWorkCopy();
    gWayState.mChosen = 0;
    if (gWayState.mSavedIndex == 0) {
        gWayState.mSavedIndex = 1;
    }
    if (GetLanguageIndex() != 0) {
        if (gWayState.mSelectedIndex == 2) {
            gWayState.mSelectedIndex = 0;
        }
        if (gWayState.mSavedIndex == 2) {
            gWayState.mSavedIndex = 1;
        }
    }
    LoadWayFilesAndSetBgCnt();
    LoadHlSetScr();
    ShowSubScreenMessage(0x32, gWayMessageDigitColumns[GetLanguageIndex()], v1->mEntryIndex + 1);
    CreateObjectsForMenuPair(1);
    PlaceSelectionCorners(gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mX,
                          gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mRight,
                          gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mY,
                          gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mBottom);
    SetUpdateFunction(StartWayFadeIn);
}

void LoadWayFilesAndSetBgCnt(void) {
    char b0[] = "char/ybBgStep21.ncl.l";

    LoadFileToVram("char/jbBgStep2.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep2.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/jb3Way.nsc.l", GX_LoadBG2Scr);
    gWayState.mYbBgStep21Ncl = LoadFile(BuildFilePathWithLanguage(b0), 0, 4);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartWayFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    SetUpdateFunction(UpdateWayFadeIn);
}

void UpdateWayFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(0);
    SetUpdateFunction(UpdateWayButtonsIn);
}

void UpdateWayButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateWay);
}

void UpdateWay(void) {
    UpdateWayInput();
    UpdateWayNop();
    UpdateWayResult();
}

void UpdateWayInput(void) {
    u32 v1;

    for (v1 = 0; v1 < 4; v1++) {
        if (IsTouchPressedInRect(&gWayTouchRects[HasModeFlag(1)][v1])) {
            SetButtonResultIfNone(1);
            gWayState.mSelectedIndex = v1;
            PlaceSelectionCorners(gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mX,
                                  gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mRight,
                                  gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mY,
                                  gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mBottom);
            return;
        }
    }
    if (AreKeysPressed(1) != 0) {
        SetButtonResultIfNone(1);
        return;
    }
    if (AreKeysPressed(2) != 0) {
        SetButtonResultIfNone(0);
        return;
    }
    if (AreKeysPressedOrRepeated(0x40) != 0) {
        MoveWaySelection(1);
        return;
    }
    if (AreKeysPressedOrRepeated(0x80) != 0) {
        MoveWaySelection(3);
        return;
    }
    if (AreKeysPressedOrRepeated(0x20) != 0) {
        MoveWaySelection(0);
        return;
    }
    if (AreKeysPressedOrRepeated(0x10) == 0) {
        return;
    }
    MoveWaySelection(2);
}

void UpdateWayNop(void) {}

void UpdateWayResult(void) {
    switch (GetButtonResult()) {
        default:
            return;
        case 0:
            StartSoundSeq(7);
            break;
        case 1:
            StartSoundSeq(6);
            RequestWayPaletteRowCopy();
            gWayState.mChosen = 1;
            break;
    }
    SetUpdateFunction(StartWayClose);
}

void StartWayClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateWayFadeOut);
}

void UpdateWayFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (gWayState.mChosen != 0) {
        StartSlideButtonsOut();
    }
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x14, 8);
    SetUpdateFunction(UpdateWayRelease);
}

void UpdateWayRelease(void) {
    s32 v1;

    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    if (IsSlideButtonsNotSlidingOut() == 0) {
        return;
    }
    ReleaseSelectionObjectSlots();
    HideSubScreenMessage();
    DeleteLoadedFile(gWayState.mYbBgStep21Ncl);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x14);
    if (gWayState.mChosen == 0) {
        SetPrimaryMenuPair(2, 0);
        SetUpdateFunction(CreateAp);
        return;
    }
    v1 = gWayState.mSelectedIndex;
    switch (v1) {
        case 0:
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(SetupApScan);
            break;
        case 1:
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(SetupValueRecords);
            break;
        case 2:
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(SetupExchangeSearch);
            break;
        case 3:
            SetPrimaryMenuPair(2, 0);
            SetSecondaryMenuPair(0, 0);
            SetJb3ListMode(1);
            SetUpdateFunction(CreateJb3List);
            break;
    }
}

void MoveWaySelection(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = gWayState.mSelectedIndex;
    v2 = gWayMoveTargets[HasModeFlag(1)][v1][a0];
    if (v2 == -1) {
        return;
    }
    if (v2 == 0) {
        gWayState.mSavedIndex = v1;
    }
    if (v2 == -2) {
        gWayState.mSelectedIndex = gWayState.mSavedIndex;
    } else {
        gWayState.mSelectedIndex = v2;
    }
    StartSoundSeq(8);
    PlaceSelectionCorners(gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mX,
                          gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mRight,
                          gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mY,
                          gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mBottom);
}

void RequestWayPaletteRowCopy(void) {
    u8 b0[4] = {1, 2, 3, 4};
    s32 v5 = b0[gWayState.mSelectedIndex];

    RequestBgPaletteRowCopy(gWayState.mYbBgStep21Ncl, v5, v5);
}
