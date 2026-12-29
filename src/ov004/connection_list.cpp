#include "ov004/exp_heap.h"
#include "ov004/dispcnt_window.h"
#include "ov004/connection_list.h"
#include "ov004/nce_oam.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/slide_buttons.h"
#include "ov004/selection_objects.h"
#include "ov004/application.h"
#include "ov004/top_menu.h"
#include "ov004/ap_store.h"
#include "ov004/message_box.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/sound_data.h"
#include "ov004/setting_list.h"
#include "ov004/way_menu.h"
#include "ov004/usb_install.h"
#include "ov004/menu_pair_objects.h"
#include "ov004/main_start_quit.h"
#include "ov004/sub_screen_message.h"
#include "ov004/bg_palette_row_copy.h"
#include "background_screen_and_character_loading.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

void CreateAp(void) {
    struct ApScreen *apScreen;

    apScreen = (struct ApScreen *) AllocZeroedExpHeapBlock(0x20, 4);
    gApState.mAp = apScreen;
    apScreen->mCloseKind = AP_CLOSE_KIND_NONE;
    LoadApFilesAndSetBgCnt();
    LoadHlScr(1);
    ShowSubScreenMessage(WIFI_MSG_SAVE_UP_TO_THREE, -1, 0);
    CreateObjectsForMenuPair(0);
    CreateApEntryObjects();
    PlaceApSelection();
    SetUpdateFunction(StartApFadeIn);
}

void LoadApFilesAndSetBgCnt(void) {
    char ybBgStep11NclName[] = "char/ybBgStep11.ncl.l";

    LoadFileToVram("char/ybObjWay.ncl.l", GX_LoadOBJPltt);
    LoadFileToVram("char/jbBgStep1.ncg.l", GX_LoadBG2Char);
    LoadFileToVram("char/jbBgStep1.ncl.l", GX_LoadBGPltt);
    LoadFileToVram("char/jb2Ap.nsc.l", GX_LoadBG2Scr);
    gApState.mAp->mYbBgStep11Ncl = LoadFile(BuildFilePathWithLanguage(ybBgStep11NclName), NULL, 4);
    CombineDispcntBits(1, GX_PLANEMASK_OBJ);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 3;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
}

void CreateApEntryObjects(void) {
    s32 positionIndex;
    s32 setType;
    s32 screen;

    screen = 0;
    for (s32 entryIndex = 0; entryIndex < 3; entryIndex++) {
        setType = GetApEntrySetType(entryIndex);
        if (setType == AP_SET_TYPE_EMPTY) {
            setType = 3;
        } else {
            positionIndex = entryIndex + 3;
            gApState.mAp->mEraseButtonObjects[entryIndex] = CreateOamRangeFromNceImage(screen, 0x11, 1);
            SetOamRangePosition(gApState.mAp->mEraseButtonObjects[entryIndex], OAM_RANGE_ALL_ENTRIES,
                                gApObjectPositions[positionIndex].mX, gApObjectPositions[positionIndex].mY);
            SetOamRangePriority(gApState.mAp->mEraseButtonObjects[entryIndex], OAM_RANGE_ALL_ENTRIES, 3);
        }
        gApState.mAp->mEntryIconObjects[entryIndex] = CreateOamRangeFromNceImage(0, gApEntryImageIds[setType], 1);
        SetOamRangePosition(gApState.mAp->mEntryIconObjects[entryIndex], OAM_RANGE_ALL_ENTRIES,
                            gApObjectPositions[entryIndex].mX, gApObjectPositions[entryIndex].mY);
        SetOamRangePriority(gApState.mAp->mEntryIconObjects[entryIndex], OAM_RANGE_ALL_ENTRIES, 3);
    }
}

void StartApFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateApFadeIn);
}

void UpdateApFadeIn(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if ((fadeSlotBusy == 0) &&
        (fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN), fadeSlotBusy == 0)) {
        CreateSlideButtonsForMenuPair(0);
        SetUpdateFunction(UpdateApButtonsIn);
    }
}

const struct ObjectPosition gApObjectPositions[6] = {{0x8, 0x30}, {0x5a, 0x30}, {0xac, 0x30},
                                                     {0xc, 0x58}, {0x5e, 0x58}, {0xb0, 0x58}};

void UpdateApButtonsIn(void) {
    if (GetButtonResult() != BUTTON_RESULT_NOT_READY && IsMenuPairObjectsSliding() != TRUE) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateAp);
    }
}

const Rect gApTouchRects[7] = {{8, 0x20, 0x54, 0x56},   {0x5a, 0x20, 0xa6, 0x56}, {0xac, 0x20, 0xf8, 0x56},
                               {8, 0x78, 0xf8, 0xa0},   {8, 0x54, 0x54, 0x70},    {0x5a, 0x54, 0xa6, 0x70},
                               {0xac, 0x54, 0xf8, 0x70}};
const Rect gApSelectionRects[7] = {{6, 0x1e, 0x46, 0x48},   {0x58, 0x1e, 0x98, 0x48}, {0xaa, 0x1e, 0xea, 0x48},
                                   {6, 0x76, 0xea, 0x92},   {9, 0x54, 0x43, 0x70},    {0x5b, 0x54, 0x95, 0x70},
                                   {0xad, 0x54, 0xe7, 0x70}};
const s8 gApMessageDigitColumns[8] = {3, 0x2d, 0x27, 0x1d, 0x32, 0x30, 6, 0};

void UpdateAp(void) {
    UpdateApInput();
    UpdateApNop();
    UpdateApResult();
}

void UpdateApInput(void) {
    u32 rectIndex;

    for (rectIndex = 0; rectIndex < 7; rectIndex++) {
        if (IsTouchPressedInRect(&gApTouchRects[rectIndex])) {
            SetButtonResultIfNone(1);
            gApState.mSelectedIndex = rectIndex;
            PlaceApSelection();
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
        MoveApSelection(1);
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_DOWN) != FALSE) {
        MoveApSelection(3);
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_LEFT) != FALSE) {
        MoveApSelection(0);
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_RIGHT) == FALSE) {
        return;
    }
    MoveApSelection(2);
}

void UpdateApNop(void) {}

void UpdateApResult(void) {
    u32 selectedIndex;
    s32 entryIndex;

    switch (GetButtonResult()) {
        default:
            return;
        case 0:
            switch (GetMode()) {
                case 0:
                    StartSoundSeq(SOUND_SEQ_CANCEL);
                    gApState.mAp->mCloseKind = AP_CLOSE_KIND_BACK;
                    break;
                case 1:
                    DisableButtonTouch();
                    SetUpdateFunction(StartMainFadeOut);
                    return;
            }
            break;
        case 1:
            gApState.mAp->mCloseKind = AP_CLOSE_KIND_SELECTED;
            selectedIndex = gApState.mSelectedIndex;
            if (selectedIndex >= AP_SELECTED_FIRST_ERASE) {
                entryIndex = selectedIndex - AP_SELECTED_FIRST_ERASE;
                if (GetApEntrySetType(entryIndex) == AP_SET_TYPE_EMPTY) {
                    StartSoundSeq(SOUND_SEQ_ERROR);
                    SetButtonResult(BUTTON_RESULT_NONE);
                    return;
                }
                StartSoundSeq(SOUND_SEQ_DECIDE);
                {
                    s32 digitColumn = gApMessageDigitColumns[GetLanguageIndex()];
                    CreateMessageBox(WIFI_MSG_ASK_ERASE_CONNECTION, 0, 1, digitColumn, entryIndex + 1);
                }
                SetApSelectedButtonImage();
                DisableButtonTouch();
                SetUpdateFunction(UpdateApMessageResult);
                return;
            }
            if (selectedIndex <= AP_SELECTED_THIRD_ENTRY) {
                CopyApEntryToWorkCopy(selectedIndex);
            }
            StartSoundSeq(SOUND_SEQ_DECIDE);
            RequestApSelectionPalette();
            break;
    }
    SetUpdateFunction(StartApClose);
}

void StartApClose(void) {
    if (gApState.mAp->mCloseKind == AP_CLOSE_KIND_BACK) {
        StartMenuPairObjectsSlideOut();
    }
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateApFadeOut);
}

void UpdateApFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (gApState.mAp->mCloseKind == AP_CLOSE_KIND_SELECTED &&
        (gApState.mSelectedIndex == AP_SELECTED_USB || GetApWorkCopy()->mEntry.mSetType != AP_SET_TYPE_EMPTY)) {
        StartSlideButtonsOut();
    }
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ,
                             8);
    SetUpdateFunction(UpdateApRelease);
}

void UpdateApRelease(void) {
    u32 entryIndex;
    OamRange *iconObject;
    u32 buttonIndex;
    OamRange *buttonObject;
    s32 selectedIndex;

    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    if (IsMenuPairObjectsNotSlidingOut() == FALSE) {
        return;
    }
    if (IsSlideButtonsNotSlidingOut() == FALSE) {
        return;
    }
    for (entryIndex = 0; entryIndex < 3; entryIndex++) {
        iconObject = gApState.mAp->mEntryIconObjects[entryIndex];
        if (iconObject != NULL) {
            DeleteOamRange(iconObject);
        }
    }
    for (buttonIndex = 0; buttonIndex < 3; buttonIndex++) {
        buttonObject = gApState.mAp->mEraseButtonObjects[buttonIndex];
        if (buttonObject != NULL) {
            DeleteOamRange(buttonObject);
        }
    }
    ReleaseSelectionObjectSlots();
    HideSubScreenMessage();
    DeleteLoadedFile(gApState.mAp->mYbBgStep11Ncl);
    LoadFileToVram("char/ybObjMain.ncl.l", GX_LoadOBJPltt);
    ClearDispcntBits(1, GX_PLANEMASK_BG0);
    ClearDispcntBits(0, GX_PLANEMASK_BG2 | GX_PLANEMASK_OBJ);
    if (gApState.mAp->mCloseKind == AP_CLOSE_KIND_BACK) {
        SetPrimaryMenuPair(0, 0);
        SetUpdateFunction(SetupTopMenu);
    } else {
        selectedIndex = gApState.mSelectedIndex;
        switch (selectedIndex) {
            case AP_SELECTED_FIRST_ENTRY:
            case AP_SELECTED_SECOND_ENTRY:
            case AP_SELECTED_THIRD_ENTRY:
                SetPrimaryMenuPair(2, 0);
                if (GetApWorkCopy()->mEntry.mSetType == AP_SET_TYPE_EMPTY) {
                    SetUpdateFunction(SetupWay);
                } else {
                    SetScreenArgs(0, 0);
                    SetSettingListMode(0);
                    SetUpdateFunction(CreateSettingList);
                }
                break;
            case AP_SELECTED_USB:
                SetPrimaryMenuPair(2, 1);
                SetUpdateFunction(SetupUsbInstall);
                break;
        }
    }
    FreeExpHeapBlockAndClearPointer(&gApState.mAp);
}

void PlaceApSelection(void) {
    u32 selectedIndex;

    selectedIndex = gApState.mSelectedIndex;
    if (selectedIndex < AP_SELECTED_FIRST_ERASE) {
        PlaceSelectionCorners(gApSelectionRects[selectedIndex].mX, gApSelectionRects[selectedIndex].mRight,
                              gApSelectionRects[selectedIndex].mY, gApSelectionRects[selectedIndex].mBottom);
        return;
    }
    PlaceSelectionPair(0, gApSelectionRects[selectedIndex].mX, gApSelectionRects[selectedIndex].mRight,
                       gApSelectionRects[selectedIndex].mY);
}

struct ApState gApState;

void MoveApSelection(s32 direction) {
    s32 moved;
    s32 selectedIndex;
    s32 rememberedIndex;
    s32 resetSelectedIndex;

// moved is also stored below as the index 1.
    moved = 1;
    selectedIndex = gApState.mSelectedIndex;
    switch (selectedIndex) {
        case AP_SELECTED_FIRST_ENTRY:
            gApState.mAp->mRememberedEntryIndex = AP_SELECTED_FIRST_ENTRY;
            if (direction == 0) {
                gApState.mSelectedIndex = AP_SELECTED_THIRD_ENTRY;
            } else if (direction == 2) {
                gApState.mSelectedIndex = moved;
            } else if (direction == 1) {
                gApState.mSelectedIndex = AP_SELECTED_USB;
            } else {
                gApState.mSelectedIndex = AP_SELECTED_FIRST_ERASE;
            }
            break;
        case AP_SELECTED_SECOND_ENTRY:
            gApState.mAp->mRememberedEntryIndex = moved;
            if (direction == 0) {
                gApState.mSelectedIndex = AP_SELECTED_FIRST_ENTRY;
            } else if (direction == 2) {
                gApState.mSelectedIndex = AP_SELECTED_THIRD_ENTRY;
            } else if (direction == 1) {
                gApState.mSelectedIndex = AP_SELECTED_USB;
            } else {
                gApState.mSelectedIndex = AP_SELECTED_SECOND_ERASE;
            }
            break;
        case AP_SELECTED_THIRD_ENTRY:
            gApState.mAp->mRememberedEntryIndex = AP_SELECTED_THIRD_ENTRY;
            if (direction == 0) {
                gApState.mSelectedIndex = moved;
            } else if (direction == 2) {
                gApState.mSelectedIndex = AP_SELECTED_FIRST_ENTRY;
            } else if (direction == 1) {
                gApState.mSelectedIndex = AP_SELECTED_USB;
            } else {
                gApState.mSelectedIndex = AP_SELECTED_THIRD_ERASE;
            }
            break;
        case AP_SELECTED_USB:
            rememberedIndex = gApState.mAp->mRememberedEntryIndex;
            resetSelectedIndex = rememberedIndex + AP_SELECTED_FIRST_ERASE;
            if (direction == 1) {
                gApState.mSelectedIndex = resetSelectedIndex;
            } else if (direction == 3) {
                gApState.mSelectedIndex = rememberedIndex;
            } else {
                moved = 0;
            }
            break;
        case AP_SELECTED_FIRST_ERASE:
            gApState.mAp->mRememberedEntryIndex = AP_SELECTED_FIRST_ENTRY;
            if (direction == 0) {
                gApState.mSelectedIndex = AP_SELECTED_THIRD_ERASE;
            } else if (direction == 2) {
                gApState.mSelectedIndex = AP_SELECTED_SECOND_ERASE;
            } else if (direction == 1) {
                gApState.mSelectedIndex = AP_SELECTED_FIRST_ENTRY;
            } else {
                gApState.mSelectedIndex = AP_SELECTED_USB;
            }
            break;
        case AP_SELECTED_SECOND_ERASE:
            gApState.mAp->mRememberedEntryIndex = moved;
            if (direction == 0) {
                gApState.mSelectedIndex = AP_SELECTED_FIRST_ERASE;
            } else if (direction == 2) {
                gApState.mSelectedIndex = AP_SELECTED_THIRD_ERASE;
            } else if (direction == 1) {
                gApState.mSelectedIndex = moved;
            } else {
                gApState.mSelectedIndex = AP_SELECTED_USB;
            }
            break;
        case AP_SELECTED_THIRD_ERASE:
            gApState.mAp->mRememberedEntryIndex = AP_SELECTED_THIRD_ENTRY;
            if (direction == 0) {
                gApState.mSelectedIndex = AP_SELECTED_SECOND_ERASE;
            } else if (direction == 2) {
                gApState.mSelectedIndex = AP_SELECTED_FIRST_ERASE;
            } else if (direction == 1) {
                gApState.mSelectedIndex = AP_SELECTED_THIRD_ENTRY;
            } else {
                gApState.mSelectedIndex = AP_SELECTED_USB;
            }
            break;
    }
    if (moved == 0) {
        return;
    }
    StartSoundSeq(SOUND_SEQ_CURSOR);
    PlaceApSelection();
}

void SetApSelectedButtonImage(void) {
    s32 entryIndex;

    entryIndex = gApState.mSelectedIndex - AP_SELECTED_FIRST_ERASE;
    CopyNceImageToOamEntries(0, 0x32, GetOamRangeEntry(gApState.mAp->mEraseButtonObjects[entryIndex], 0));
    SetOamRangePosition(gApState.mAp->mEraseButtonObjects[entryIndex], OAM_RANGE_ALL_ENTRIES,
                        gApObjectPositions[entryIndex + 3].mX, gApObjectPositions[entryIndex + 3].mY);
    SetOamRangePriority(gApState.mAp->mEraseButtonObjects[entryIndex], OAM_RANGE_ALL_ENTRIES, 3);
}

void UpdateApMessageResult(void) {
    s32 entryIndex;
    s32 messageAnswer;

    entryIndex = gApState.mSelectedIndex - AP_SELECTED_FIRST_ERASE;
    messageAnswer = GetMessageBoxResult();
    switch (messageAnswer) {
        case 1:
            StartSoundSeq(SOUND_SEQ_CONFIRM);
            EraseApEntry(entryIndex);
            CopyNceImageToOamEntries(0, 0x56, GetOamRangeEntry(gApState.mAp->mEntryIconObjects[entryIndex], 0));
            SetOamRangePosition(gApState.mAp->mEntryIconObjects[entryIndex], OAM_RANGE_ALL_ENTRIES,
                                gApObjectPositions[entryIndex].mX, gApObjectPositions[entryIndex].mY);
            SetOamRangePriority(gApState.mAp->mEntryIconObjects[entryIndex], OAM_RANGE_ALL_ENTRIES, 3);
            DeleteOamRange(gApState.mAp->mEraseButtonObjects[entryIndex]);
            gApState.mAp->mEraseButtonObjects[entryIndex] = NULL;
            break;
        case 0:
            StartSoundSeq(SOUND_SEQ_CANCEL);
            CopyNceImageToOamEntries(0, 0x11, GetOamRangeEntry(gApState.mAp->mEraseButtonObjects[entryIndex], 0));
            SetOamRangePosition(gApState.mAp->mEraseButtonObjects[entryIndex], OAM_RANGE_ALL_ENTRIES,
                                gApObjectPositions[entryIndex + 3].mX, gApObjectPositions[entryIndex + 3].mY);
            SetOamRangePriority(gApState.mAp->mEraseButtonObjects[entryIndex], OAM_RANGE_ALL_ENTRIES, 3);
            break;
        default:
            return;
    }
    CloseMessageBox();
    SetUpdateFunction(UpdateApMessageClose);
}

void UpdateApMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        EnableButtonTouch();
        SetUpdateFunction(UpdateAp);
    }
}

void RequestApSelectionPalette(void) {
    u8 paletteRows[4] = {3, 4, 5, 7};
    u8 iconPalettes[4] = {0xa, 9, 0xb, 6};
    u32 selectedIndex = gApState.mSelectedIndex;
    s32 paletteRow;
    s32 selectedEntryIndex;
    s32 setType;

    if (selectedIndex > AP_SELECTED_USB) {
        return;
    }
    paletteRow = paletteRows[selectedIndex];
    RequestBgPaletteRowCopy(gApState.mAp->mYbBgStep11Ncl, paletteRow, paletteRow);
    selectedEntryIndex = gApState.mSelectedIndex;
    if (selectedEntryIndex == AP_SELECTED_USB) {
        return;
    }
    setType = GetApEntrySetType(selectedEntryIndex);
    if (setType > 2) {
        setType = 3;
    }
    SetOamRangeMode(gApState.mAp->mEntryIconObjects[gApState.mSelectedIndex], OAM_RANGE_ALL_ENTRIES, 0,
                    iconPalettes[setType]);
}
