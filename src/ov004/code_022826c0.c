#include "ov004/code_022826c0.h"
#include "ov004/code_022971ac.h"
#include "code_020757a8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/selection_objects.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/code_02290fa8.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02075988.h"
#include "ov004/code_02282c38.h"
#include "ov004/code_022836f8.h"
#include "ov004/code_0228c6c0.h"
#include "ov004/code_0228f544.h"
#include "ov004/code_02291ae4.h"
#include "ov004/sound_data.h"
#include "ov004/code_0227da14.h"

struct Unkov004_022f19dc gJb2MenuSelectedIndex;

const Rect gJb2MenuRects[2] = {{8, 0x20, 0xac, 0xa0}, {0xb4, 0x20, 0xf8, 0xa0}};

void SetupJb2Menu(void) {
    LoadJb2MenuFilesAndSetBgCnt();
    LoadHlScr(0);
    ShowSubScreenMessage(0x2e, -1, 0);
    LoadMenuPairScreenMap(4);
    PlaceSelectionCorners(gJb2MenuSelectionRects[gJb2MenuSelectedIndex.mUnk_00].mX,
                          gJb2MenuSelectionRects[gJb2MenuSelectedIndex.mUnk_00].mRight,
                          gJb2MenuSelectionRects[gJb2MenuSelectedIndex.mUnk_00].mY,
                          gJb2MenuSelectionRects[gJb2MenuSelectedIndex.mUnk_00].mBottom);
    SetUpdateFunction(StartJb2MenuFadeIn);
}

void LoadJb2MenuFilesAndSetBgCnt(void) {
    char b0[] = "char/ybBgStep11.ncl.l";

    LoadFileToVram("char/jbBgStep1.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/jbBgStep1.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/jb2Menu.nsc.l", GX_LoadBG2Scr);
    gJb2MenuSelectedIndex.mUnk_04 = LoadFile(BuildFilePathWithLanguage(b0), 0, 4);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartJb2MenuFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    SetUpdateFunction(UpdateJb2MenuFadeIn);
}

void UpdateJb2MenuFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(0);
    SetUpdateFunction(UpdateJb2MenuButtonsIn);
}

void UpdateJb2MenuButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateJb2Menu);
}

void UpdateJb2Menu(void) {
    UpdateJb2MenuInput();
    UpdateJb2MenuNop();
    UpdateJb2MenuResult();
}

void UpdateJb2MenuInput(void) {
    u32 v1;

    for (v1 = 0; v1 < 2; v1++) {
        if (IsTouchPressedInRect(&gJb2MenuRects[v1])) {
            SetButtonResultIfNone(1);
            gJb2MenuSelectedIndex.mUnk_00 = v1;
            PlaceSelectionCorners(gJb2MenuSelectionRects[gJb2MenuSelectedIndex.mUnk_00].mX,
                                  gJb2MenuSelectionRects[gJb2MenuSelectedIndex.mUnk_00].mRight,
                                  gJb2MenuSelectionRects[gJb2MenuSelectedIndex.mUnk_00].mY,
                                  gJb2MenuSelectionRects[gJb2MenuSelectedIndex.mUnk_00].mBottom);
            return;
        }
    }
    if (AreKeysPressed(1)) {
        SetButtonResultIfNone(1);
    } else if (AreKeysPressed(2)) {
        SetButtonResultIfNone(0);
    } else if (AreKeysPressedOrRepeated(0x40)) {
        MoveJb2MenuSelection(1);
    } else if (AreKeysPressedOrRepeated(0x80)) {
        MoveJb2MenuSelection(3);
    } else if (AreKeysPressedOrRepeated(0x20)) {
        MoveJb2MenuSelection(0);
    } else if (AreKeysPressedOrRepeated(0x10)) {
        MoveJb2MenuSelection(2);
    }
}

void UpdateJb2MenuNop(void) {}

const Rect gJb2MenuSelectionRects[2] = {{0x6, 0x1e, 0x9e, 0x92}, {0xb2, 0x1e, 0xea, 0x92}};

void StartJb2MenuClose(void);
int GetButtonResult(void);
void StartSoundSeq(u32 index);
void RequestJb2MenuPaletteRowCopy(void);
void StartMainFadeOut(void);

void UpdateJb2MenuResult(void) {
    switch (GetButtonResult()) {
        case 0:
            StartSoundSeq(7);
            SetUpdateFunction(StartMainFadeOut);
            break;
        case 1:
            StartSoundSeq(6);
            RequestJb2MenuPaletteRowCopy();
            SetUpdateFunction(StartJb2MenuClose);
            break;
    }
}

void StartJb2MenuClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateJb2MenuFadeOut);
}

void UpdateJb2MenuFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x16, 8);
    SetUpdateFunction(UpdateJb2MenuRelease);
}

void UpdateJb2MenuRelease(void) {
    s32 v1;

    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    ReleaseSelectionObjectSlots();
    HideSubScreenMessage();
    DeleteLoadedFile(gJb2MenuSelectedIndex.mUnk_04);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x14);
    v1 = gJb2MenuSelectedIndex.mUnk_00;
    switch (v1) {
        default:
            return;
        case 0:
            SetPrimaryMenuPair(1, 0);
            SetUpdateFunction(CreateAp);
            return;
        case 1:
            SetPrimaryMenuPair(0, 0);
            SetUpdateFunction(SetupOptMenu);
            return;
    }
}

void MoveJb2MenuSelection(s32 a0) {
    if (a0 == 1 || a0 == 3) {
        return;
    }
    gJb2MenuSelectedIndex.mUnk_00 = gJb2MenuSelectedIndex.mUnk_00 ^ 1;
    StartSoundSeq(8);
    PlaceSelectionCorners(gJb2MenuSelectionRects[gJb2MenuSelectedIndex.mUnk_00].mX,
                          gJb2MenuSelectionRects[gJb2MenuSelectedIndex.mUnk_00].mRight,
                          gJb2MenuSelectionRects[gJb2MenuSelectedIndex.mUnk_00].mY,
                          gJb2MenuSelectionRects[gJb2MenuSelectedIndex.mUnk_00].mBottom);
}

void RequestJb2MenuPaletteRowCopy(void) {
    u8 b0[2] = {1, 2};
    s32 v1;

    v1 = b0[gJb2MenuSelectedIndex.mUnk_00];
    RequestBgPaletteRowCopy(gJb2MenuSelectedIndex.mUnk_04, v1, v1);
}
