#include "ov004/dispcnt_window.h"
#include "ov004/connection_list.h"
#include "ov004/simple_start_search.h"
#include "ov004/way_menu.h"
#include "ov004/load_file.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/selection_objects.h"
#include "ov004/hl_scr.h"
#include "ov004/application.h"
#include "ov004/aoss.h"
#include "ov004/setting_list.h"
#include "ov004/slide_buttons.h"
#include "ov004/bg_palette_row_copy.h"
#include "ov004/ap_store.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/sub_screen_message.h"
#include "background_screen_and_character_loading.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

const s8 gWayMoveTargets[2][4][4] = {
    {{-1, -2, -1, -2},
     {WAY_SELECTED_SETTING_LIST, WAY_SELECTED_AP_SCAN, WAY_SELECTED_SETTING_LIST, WAY_SELECTED_AP_SCAN},
     {-1, -1, -1, -1},
     {WAY_SELECTED_AOSS, WAY_SELECTED_AP_SCAN, WAY_SELECTED_AOSS, WAY_SELECTED_AP_SCAN}},
    {{-1, -2, -1, -2},
     {WAY_SELECTED_SETTING_LIST, WAY_SELECTED_AP_SCAN, WAY_SELECTED_SIMPLE_START_SEARCH, WAY_SELECTED_AP_SCAN},
     {WAY_SELECTED_AOSS, WAY_SELECTED_AP_SCAN, WAY_SELECTED_SETTING_LIST, WAY_SELECTED_AP_SCAN},
     {WAY_SELECTED_SIMPLE_START_SEARCH, WAY_SELECTED_AP_SCAN, WAY_SELECTED_AOSS, WAY_SELECTED_AP_SCAN}}};
const Rect gWayTouchRects[2][4] = {
    {{8, 0x20, 0xf8, 0x5c}, {8, 0x64, 0x7e, 0xa0}, {0, 0, 0, 0}, {0x83, 0x64, 0xf8, 0xa0}},
    {{8, 0x20, 0xf8, 0x5c}, {8, 0x64, 0x64, 0xa0}, {0x68, 0x64, 0xc4, 0xa0}, {0xc8, 0x64, 0xf8, 0xa0}}};
const s8 gWayMessageDigitColumns[8] = {3, -1, -1, -1, -1, -1, 6, 0};
struct WayState gWayState;

void SetupWay(void) {
    ApWorkCopy *workCopy;

    workCopy = GetApWorkCopy();
    gWayState.mChosen = FALSE;
    if (gWayState.mSavedIndex == WAY_SELECTED_AP_SCAN) {
        gWayState.mSavedIndex = WAY_SELECTED_AOSS;
    }
    if (GetLanguageIndex() != 0) {
        if (gWayState.mSelectedIndex == WAY_SELECTED_SIMPLE_START_SEARCH) {
            gWayState.mSelectedIndex = WAY_SELECTED_AP_SCAN;
        }
        if (gWayState.mSavedIndex == WAY_SELECTED_SIMPLE_START_SEARCH) {
            gWayState.mSavedIndex = WAY_SELECTED_AOSS;
        }
    }
    LoadWayFilesAndSetBgCnt();
    LoadHlSetScr();
    ShowSubScreenMessage(WIFI_MSG_SEARCH_OR_AOSS_GUIDE, gWayMessageDigitColumns[GetLanguageIndex()],
                         workCopy->mEntryIndex + 1);
    CreateObjectsForMenuPair(1);
    PlaceSelectionCorners(gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mX,
                          gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mRight,
                          gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mY,
                          gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mBottom);
    SetUpdateFunction(StartWayFadeIn);
}

void LoadWayFilesAndSetBgCnt(void) {
    char ybBgStep21NclName[] = "char/ybBgStep21.ncl.l";

    LoadFileToVram("char/jbBgStep2.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/ybBgStep2.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/jb3Way.nsc.l", GX_LoadBG2Scr);
    gWayState.mYbBgStep21Ncl = LoadFile(BuildFilePathWithLanguage(ybBgStep21NclName), NULL, 4);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void StartWayFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateWayFadeIn);
}

void UpdateWayFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(0);
    SetUpdateFunction(UpdateWayButtonsIn);
}

void UpdateWayButtonsIn(void) {
    if (GetButtonResult() == BUTTON_RESULT_NOT_READY) {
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
    u32 rectIndex;

    for (rectIndex = 0; rectIndex < 4; rectIndex++) {
        if (IsTouchPressedInRect(&gWayTouchRects[HasModeFlag(1)][rectIndex])) {
            SetButtonResultIfNone(1);
            gWayState.mSelectedIndex = rectIndex;
            PlaceSelectionCorners(gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mX,
                                  gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mRight,
                                  gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mY,
                                  gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mBottom);
            return;
        }
    }
    if (AreKeysPressed(PAD_KEY_A) != FALSE) {
        SetButtonResultIfNone(1);
        return;
    }
    if (AreKeysPressed(PAD_KEY_B) != FALSE) {
        SetButtonResultIfNone(0);
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_UP) != FALSE) {
        MoveWaySelection(1);
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_DOWN) != FALSE) {
        MoveWaySelection(3);
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_LEFT) != FALSE) {
        MoveWaySelection(0);
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_RIGHT) == FALSE) {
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
            StartSoundSeq(SOUND_SEQ_CANCEL);
            break;
        case 1:
            StartSoundSeq(SOUND_SEQ_DECIDE);
            RequestWayPaletteRowCopy();
            gWayState.mChosen = TRUE;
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
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (gWayState.mChosen != FALSE) {
        StartSlideButtonsOut();
    }
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ,
                             8);
    SetUpdateFunction(UpdateWayRelease);
}

void UpdateWayRelease(void) {
    s32 selectedIndex;

    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    if (IsSlideButtonsNotSlidingOut() == FALSE) {
        return;
    }
    ReleaseSelectionObjectSlots();
    HideSubScreenMessage();
    DeleteLoadedFile(gWayState.mYbBgStep21Ncl);
    ClearDispcntBits(1, GX_PLANEMASK_BG0);
    ClearDispcntBits(0, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    if (gWayState.mChosen == FALSE) {
        SetPrimaryMenuPair(2, 0);
        SetUpdateFunction(CreateAp);
        return;
    }
    selectedIndex = gWayState.mSelectedIndex;
    switch (selectedIndex) {
        case WAY_SELECTED_AP_SCAN:
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(SetupApScan);
            break;
        case WAY_SELECTED_AOSS:
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(SetupAoss);
            break;
        case WAY_SELECTED_SIMPLE_START_SEARCH:
            SetPrimaryMenuPair(2, 1);
            SetUpdateFunction(SetupSimpleStartSearch);
            break;
        case WAY_SELECTED_SETTING_LIST:
            SetPrimaryMenuPair(2, 0);
            SetScreenArgs(0, 0);
            SetSettingListMode(1);
            SetUpdateFunction(CreateSettingList);
            break;
    }
}

void MoveWaySelection(s32 direction) {
    s32 selectedIndex;
    s32 moveTarget;

    selectedIndex = gWayState.mSelectedIndex;
    moveTarget = gWayMoveTargets[HasModeFlag(1)][selectedIndex][direction];
    if (moveTarget == -1) {
        return;
    }
    if (moveTarget == WAY_SELECTED_AP_SCAN) {
        gWayState.mSavedIndex = selectedIndex;
    }
    if (moveTarget == -2) {
        gWayState.mSelectedIndex = gWayState.mSavedIndex;
    } else {
        gWayState.mSelectedIndex = moveTarget;
    }
    StartSoundSeq(SOUND_SEQ_CURSOR);
    PlaceSelectionCorners(gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mX,
                          gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mRight,
                          gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mY,
                          gWaySelectionRects[HasModeFlag(1)][gWayState.mSelectedIndex].mBottom);
}

void RequestWayPaletteRowCopy(void) {
    u8 paletteRows[4] = {1, 2, 3, 4};
    s32 paletteRow = paletteRows[gWayState.mSelectedIndex];

    RequestBgPaletteRowCopy(gWayState.mYbBgStep21Ncl, paletteRow, paletteRow);
}

const Rect gWaySelectionRects[2][4] = {
    {{6, 0x1e, 0xea, 0x4e}, {6, 0x62, 0x70, 0x92}, {0, 0, 0, 0}, {0x80, 0x62, 0xea, 0x92}},
    {{6, 0x1e, 0xea, 0x4e}, {6, 0x62, 0x56, 0x92}, {0x66, 0x62, 0xb6, 0x92}, {0xc6, 0x62, 0xea, 0x92}}};
