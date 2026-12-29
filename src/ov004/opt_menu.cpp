#include "ov004/dispcnt_window.h"
#include "ov004/opt_menu.h"
#include "ov004/nce_oam.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/slide_buttons.h"
#include "ov004/selection_objects.h"
#include "ov004/application.h"
#include "ov004/top_menu.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/menu_pair_objects.h"
#include "ov004/sound_data.h"
#include "ov004/erase_confirm.h"
#include "ov004/system_info.h"
#include "ov004/transfer_warning.h"
#include "ov004/bg_palette_row_copy.h"
#include "ov004/sub_screen_message.h"
#include "wifi_info_get.h"
#include "cache_flush_and_invalidate.h"
#include "fixed_hardware_divide.h"
#include "background_screen_and_character_loading.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "cpu_byte_fill_copy.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

const u8 gOptMenuPaletteRows[3] = {1, 2, 3};
const u16 gOptMenuOamEntryPosition[2] = {0xe0, 0x84};
const Rect gOptMenuSelectionRects[3] = {{6, 0x22, 0xea, 0x36}, {6, 0x4e, 0xea, 0x62}, {6, 0x7a, 0xea, 0x8e}};
const Rect gOptMenuRects[3] = {{8, 0x24, 0xf8, 0x44}, {8, 0x50, 0xf8, 0x70}, {8, 0x7c, 0xf8, 0x9c}};
u8 gOptMenuEntryChosen;
u8 gOptMenuSelectedIndex;
OamEntry *gOptMenuOamEntry;
void *gYbBgOption1Ncl;

void SetupOptMenu(void) {
    OamEntry *oamEntry;

    gOptMenuEntryChosen = 0;
    LoadOptMenuFilesAndSetBgCnt();
    LoadHlScr(0x10);
    LoadMenuPairScreenMap(3);
    ShowSubScreenMessage(WIFI_MSG_TAP_SELECTION_OPTIONS, -1, 0);
    gOptMenuOamEntry = CreateOamEntryFromNceImage(0, 0x5b);
    oamEntry = gOptMenuOamEntry;
    oamEntry->mAttr01 = ((gOptMenuOamEntryPosition[0] & 0x1ff) << 16) |
                        ((oamEntry->mAttr01 & 0xfe00ff00) | (gOptMenuOamEntryPosition[1] & 0xff));
    oamEntry = gOptMenuOamEntry;
    oamEntry->mAttr2 = (oamEntry->mAttr2 & ~0xc00) | 0xc00;
    PlaceSelectionCorners(
        gOptMenuSelectionRects[gOptMenuSelectedIndex].mX, gOptMenuSelectionRects[gOptMenuSelectedIndex].mRight,
        gOptMenuSelectionRects[gOptMenuSelectedIndex].mY, gOptMenuSelectionRects[gOptMenuSelectedIndex].mBottom);
    SetUpdateFunction(StartOptMenuFadeIn);
}

void LoadOptMenuFilesAndSetBgCnt(void) {
    char ybBgOptionNclName[] = "char/ybBgOption.ncl.l";
    char ybBgOption1NclName[] = "char/ybBgOption1.ncl.l";
    DWCWiFiInfo wifiInfo;
    u8 *copyFrom;
    u8 *copyTo;
    s32 index;
    u8 *palette;

    LoadFileToVram("char/jbBgOption.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/jb5OptMenu.nsc.l", GX_LoadBG2Scr);
    gYbBgOption1Ncl = LoadFile(BuildFilePathWithLanguage(ybBgOption1NclName), NULL, 4);
    palette = (u8 *) LoadFile(BuildFilePathWithLanguage(ybBgOptionNclName), NULL, 4);
    DWCi_BM_GetWiFiInfo(&wifiInfo);
    if (wifiInfo.mAttestedUserId == 0) {
        copyFrom = palette + 0xc0;
        copyTo = palette + 0x40;
        for (index = 0; index < 2; index++, copyFrom += 0x20, copyTo += 0x20) {
            MI_CpuCopy8(copyFrom, copyTo, 0x20);
        }
    }
    DC_FlushRange(palette, 0x200);
    GX_LoadBGPltt(palette, 0, 0x200);
    DeleteLoadedFile(palette);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartOptMenuFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateOptMenuFadeIn);
}

void UpdateOptMenuFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) == 0 &&
        IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0) {
        CreateSlideButtonsForMenuPair(0);
        SetUpdateFunction(UpdateOptMenuButtonsIn);
    }
}

void UpdateOptMenuButtonsIn(void) {
    if (GetButtonResult() != BUTTON_RESULT_NOT_READY) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateOptMenu);
    }
}

void UpdateOptMenu(void) {
    UpdateOptMenuInput();
    UpdateOptMenuNop();
    UpdateOptMenuResult();
}

void UpdateOptMenuInput(void) {
    u32 rectIndex;

    for (rectIndex = 0; rectIndex < 3; rectIndex++) {
        if (IsTouchPressedInRect(&gOptMenuRects[rectIndex])) {
            SetButtonResultIfNone(1);
            gOptMenuSelectedIndex = rectIndex;
            PlaceSelectionCorners(gOptMenuSelectionRects[gOptMenuSelectedIndex].mX,
                                  gOptMenuSelectionRects[gOptMenuSelectedIndex].mRight,
                                  gOptMenuSelectionRects[gOptMenuSelectedIndex].mY,
                                  gOptMenuSelectionRects[gOptMenuSelectedIndex].mBottom);
            return;
        }
    }
    if (AreKeysPressed(PAD_KEY_A)) {
        SetButtonResultIfNone(1);
    } else if (AreKeysPressed(PAD_KEY_B)) {
        SetButtonResultIfNone(0);
    } else if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_UP)) {
        MoveOptMenuSelection(1);
    } else if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_DOWN)) {
        MoveOptMenuSelection(3);
    }
}

void UpdateOptMenuNop(void) {}

void UpdateOptMenuResult(void) {
    DWCWiFiInfo wifiInfo;

    switch (GetButtonResult()) {
        case 0:
            StartSoundSeq(SOUND_SEQ_CANCEL);
            break;
        case 1:
            DWCi_BM_GetWiFiInfo(&wifiInfo);
            if (gOptMenuSelectedIndex != OPT_MENU_SELECTED_INFO && wifiInfo.mAttestedUserId == 0) {
                StartSoundSeq(SOUND_SEQ_ERROR);
                SetButtonResult(BUTTON_RESULT_NONE);
                return;
            }
            StartSoundSeq(SOUND_SEQ_DECIDE);
            RequestOptMenuPaletteRowCopy();
            gOptMenuEntryChosen = 1;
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
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) == 0) {
        if (gOptMenuEntryChosen != 0) {
            StartSlideButtonsOut();
        }
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateOptMenuRelease);
    }
}

void UpdateOptMenuRelease(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) == 0 &&
        IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0 && IsSlideButtonsNotSlidingOut() != FALSE) {
        DeleteOamEntry(gOptMenuOamEntry);
        ReleaseSelectionObjectSlots();
        HideSubScreenMessage();
        DeleteLoadedFile(gYbBgOption1Ncl);
        ClearDispcntBits(1, GX_PLANEMASK_BG0);
        ClearDispcntBits(0, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
        if (gOptMenuEntryChosen == 0) {
            SetPrimaryMenuPair(0, 0);
            SetUpdateFunction(SetupTopMenu);
        } else {
            switch (gOptMenuSelectedIndex) {
                case OPT_MENU_SELECTED_INFO:
                    SetPrimaryMenuPair(0, 1);
                    SetUpdateFunction(SetupSystemInfo);
                    break;
                case OPT_MENU_SELECTED_ERASE:
                    SetPrimaryMenuPair(0, 1);
                    SetUpdateFunction(SetupEraseConfirm);
                    break;
                case OPT_MENU_SELECTED_TRANSFER:
                    SetPrimaryMenuPair(0, 1);
                    SetUpdateFunction(SetupTransferWarning);
                    break;
            }
        }
    }
}

void MoveOptMenuSelection(s32 direction) {
    if (direction == 1) {
        gOptMenuSelectedIndex = FX_ModS32(gOptMenuSelectedIndex + 2, 3);
    } else {
        gOptMenuSelectedIndex = FX_ModS32(gOptMenuSelectedIndex + 1, 3);
    }
    StartSoundSeq(SOUND_SEQ_CURSOR);
    PlaceSelectionCorners(
        gOptMenuSelectionRects[gOptMenuSelectedIndex].mX, gOptMenuSelectionRects[gOptMenuSelectedIndex].mRight,
        gOptMenuSelectionRects[gOptMenuSelectedIndex].mY, gOptMenuSelectionRects[gOptMenuSelectedIndex].mBottom);
}

void RequestOptMenuPaletteRowCopy(void) {
    u8 paletteRow = gOptMenuPaletteRows[gOptMenuSelectedIndex];

    RequestBgPaletteRowCopy(gYbBgOption1Ncl, paletteRow, paletteRow);
}
