#include "ov004/code_022836f8.h"
#include "ov004/code_0227e120.h"
#include "ov004/code_022971ac.h"
#include "cache_flush_and_invalidate.h"
#include "code_020757a8.h"
#include "ov004/code_02296694.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227db34.h"
#include "ov004/selection_objects.h"
#include "ov004/code_022816a0.h"
#include "ov004/code_022959c0.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_0229768c.h"
#include "ov004/code_0227dfc8.h"
#include "ov004/code_02290fa8.h"
#include "ov004/sound_data.h"
#include "wifi_settings_nvram_backup.h"
#include "registers.h"
#include "types.h"
#include "vram_load_2d_graphics.h"
#include "code_02079d64.h"
#include "code_02274288.h"
#include "code_02075988.h"
#include "ov004/code_022826c0.h"
#include "ov004/code_02282c38.h"
#include "ov004/code_022844c4.h"
#include "ov004/code_0228f544.h"
#include "ov004/code_02297ef4_ov004.h"
#include "ov004/code_02283e10.h"
#include "ov004/code_0227da14.h"
#include "code_020724c8.h"

struct Unkov004_022f19e8 gOptMenuSelectedIndex;

const Rect gOptMenuRects[3] = {{8, 0x24, 0xf8, 0x44}, {8, 0x50, 0xf8, 0x70}, {8, 0x7c, 0xf8, 0x9c}};

void SetupOptMenu(void) {
    OamEntry *v1;
    OamEntry *v2;

    gOptMenuSelectedIndex.mUnk_01 = 0;
    LoadOptMenuFilesAndSetBgCnt();
    LoadHlScr(0x10);
    LoadMenuPairScreenMap(3);
    ShowSubScreenMessage(0x39, -1, 0);
    v1 = CreateOamEntryFromNceImage(0, 0x5b);
    gOptMenuSelectedIndex.mUnk_08 = v1;
    v1->mAttr01 = (v1->mAttr01 & 0xfe00ff00) | 0x84 | 0xe00000;
    v2 = gOptMenuSelectedIndex.mUnk_08;
    v2->mAttr2 = (v2->mAttr2 & ~0xc00) | 0xc00;
    PlaceSelectionCorners(gOptMenuSelectionRects[gOptMenuSelectedIndex.mUnk_00].mX,
                          gOptMenuSelectionRects[gOptMenuSelectedIndex.mUnk_00].mRight,
                          gOptMenuSelectionRects[gOptMenuSelectedIndex.mUnk_00].mY,
                          gOptMenuSelectionRects[gOptMenuSelectedIndex.mUnk_00].mBottom);
    SetUpdateFunction(StartOptMenuFadeIn);
}

void LoadOptMenuFilesAndSetBgCnt(void) {
    char b43[] = "char/ybBgOption.ncl.l";
    char b20[] = "char/ybBgOption1.ncl.l";
    DWCWiFiInfo b0;
    u8 *v13;
    u8 *v14;
    s32 v12;
    u8 *v11;

    LoadFileToVram("char/jbBgOption.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/jb5OptMenu.nsc.l", GX_LoadBG2Scr);
    gOptMenuSelectedIndex.mUnk_04 = LoadFile(BuildFilePathWithLanguage(b20), 0, 4);
    v11 = (u8 *) LoadFile(BuildFilePathWithLanguage(b43), 0, 4);
    DWCi_BM_GetWiFiInfo(&b0);
    if (b0.mAttestedUserId == 0) {
        v13 = v11 + 0xc0;
        v14 = v11 + 0x40;
        for (v12 = 0; v12 < 2; v12++, v13 += 0x20, v14 += 0x20) {
            MI_CpuCopy8(v13, v14, 0x20);
        }
    }
    DC_FlushRange(v11, 0x200);
    GX_LoadBGPltt(v11, 0, 0x200);
    DeleteLoadedFile(v11);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartOptMenuFadeIn(void) {
    StartBlendBrightnessFade(2, 1, 1, 8);
    StartBlendBrightnessFade(2, 0, 0x14, 8);
    CombineDispcntBits(1, 1);
    CombineDispcntBits(0, 0x14);
    SetUpdateFunction(UpdateOptMenuFadeIn);
}

void UpdateOptMenuFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(0) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(0);
    SetUpdateFunction(UpdateOptMenuButtonsIn);
}

void UpdateOptMenuButtonsIn(void) {
    if (GetButtonResult() == -2) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateOptMenu);
}

void UpdateOptMenu(void) {
    UpdateOptMenuNop(UpdateOptMenuInput());
    UpdateOptMenuResult();
}

s32 UpdateOptMenuInput(void) {
    u32 v1;

    for (v1 = 0; v1 < 3; v1++) {
        if (IsTouchPressedInRect(&gOptMenuRects[v1])) {
            SetButtonResultIfNone(1);
            gOptMenuSelectedIndex.mUnk_00 = v1;
            PlaceSelectionCorners(gOptMenuSelectionRects[gOptMenuSelectedIndex.mUnk_00].mX,
                                  gOptMenuSelectionRects[gOptMenuSelectedIndex.mUnk_00].mRight,
                                  gOptMenuSelectionRects[gOptMenuSelectedIndex.mUnk_00].mY,
                                  gOptMenuSelectionRects[gOptMenuSelectedIndex.mUnk_00].mBottom);
            return;
        }
    }
    if (AreKeysPressed(1)) {
        SetButtonResultIfNone(1);
    } else if (AreKeysPressed(2)) {
        SetButtonResultIfNone(0);
    } else if (AreKeysPressedOrRepeated(0x40)) {
        MoveOptMenuSelection(1);
    } else if (AreKeysPressedOrRepeated(0x80)) {
        MoveOptMenuSelection(3);
    }
}

s32 UpdateOptMenuNop(s32 a0) {
    return a0;
}

void UpdateOptMenuResult(void) {
    DWCWiFiInfo b0;

    switch (GetButtonResult()) {
        case 0:
            StartSoundSeq(7);
            break;
        case 1:
            DWCi_BM_GetWiFiInfo(&b0);
            if (gOptMenuSelectedIndex.mUnk_00 != 0 && b0.mAttestedUserId == 0) {
                StartSoundSeq(9);
                SetButtonResult(-1);
                return;
            }
            StartSoundSeq(6);
            RequestOptMenuPaletteRowCopy();
            gOptMenuSelectedIndex.mUnk_01 = 1;
            break;
        default:
            return;
    }
    SetUpdateFunction(StartOptMenuClose);
}

void StartOptMenuClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateOptMenuFadeOut);
}

void UpdateOptMenuFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(1) != 0) {
        return;
    }
    if (gOptMenuSelectedIndex.mUnk_01 != 0) {
        StartSlideButtonsOut();
    }
    StartBlendBrightnessFade(3, 1, 1, 8);
    StartBlendBrightnessFade(3, 0, 0x14, 8);
    SetUpdateFunction(UpdateOptMenuRelease);
}

const Rect gOptMenuSelectionRects[3] = {{0x6, 0x22, 0xea, 0x36}, {0x6, 0x4e, 0xea, 0x62}, {0x6, 0x7a, 0xea, 0x8e}};

const Unkov004_022af91c gOptMenuPaletteRows = {{1, 2, 3}, {0xe0, 0x84}};

void UpdateOptMenuRelease(void) {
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
    DeleteOamEntry(gOptMenuSelectedIndex.mUnk_08);
    ReleaseSelectionObjectSlots();
    HideSubScreenMessage();
    DeleteLoadedFile(gOptMenuSelectedIndex.mUnk_04);
    ClearDispcntBits(1, 1);
    ClearDispcntBits(0, 0x14);
    if (gOptMenuSelectedIndex.mUnk_01 == 0) {
        SetPrimaryMenuPair(0, 0);
        SetUpdateFunction(SetupJb2Menu);
        return;
    }
    v1 = gOptMenuSelectedIndex.mUnk_00;
    switch (v1) {
        default:
            return;
        case 0:
            SetPrimaryMenuPair(0, 1);
            SetUpdateFunction(SetupJb5Info);
            return;
        case 1:
            SetPrimaryMenuPair(0, 1);
            SetUpdateFunction(SetupYb5Multi);
            return;
        case 2:
            SetPrimaryMenuPair(0, 1);
            SetUpdateFunction(SetupOptMenuMessage);
            return;
    }
}

void MoveOptMenuSelection(s32 a0) {
    if (a0 == 1) {
        gOptMenuSelectedIndex.mUnk_00 = FX_ModS32(gOptMenuSelectedIndex.mUnk_00 + 2, 3);
    } else {
        gOptMenuSelectedIndex.mUnk_00 = FX_ModS32(gOptMenuSelectedIndex.mUnk_00 + 1, 3);
    }
    StartSoundSeq(8);
    PlaceSelectionCorners(gOptMenuSelectionRects[gOptMenuSelectedIndex.mUnk_00].mX,
                          gOptMenuSelectionRects[gOptMenuSelectedIndex.mUnk_00].mRight,
                          gOptMenuSelectionRects[gOptMenuSelectedIndex.mUnk_00].mY,
                          gOptMenuSelectionRects[gOptMenuSelectedIndex.mUnk_00].mBottom);
}

void RequestOptMenuPaletteRowCopy(void) {
    s32 v1;

    v1 = gOptMenuPaletteRows.mUnk_00[gOptMenuSelectedIndex.mUnk_00];
    RequestBgPaletteRowCopy(gOptMenuSelectedIndex.mUnk_04, v1, v1);
}
