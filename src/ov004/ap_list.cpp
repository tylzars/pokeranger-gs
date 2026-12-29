#include "ov004/ap_list.h"
#include "ov004/scroll_bar.h"
#include "ov004/ap_store.h"
#include "ov004/application.h"
#include "ov004/bg2_scr_buffer.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/way_menu.h"
#include "ov004/bg2_scr_buffer_create.h"
#include "ov004/bg2_scr_buffer_release.h"
#include "ov004/bg_palette_row_copy.h"
#include "ov004/tasks.h"
#include "ov004/connect_message.h"
#include "ov004/dispcnt_window.h"
#include "ov004/edit.h"
#include "ov004/exp_heap.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/message_box.h"
#include "ov004/nce_oam.h"
#include "ov004/selection_objects.h"
#include "ov004/slide_buttons.h"
#include "ov004/sound_data.h"
#include "ov004/string_length.h"
#include "ov004/sub_screen_message.h"
#include "ov004/ap_list_message_close.h"
#include "fixed_hardware_divide.h"
#include "background_screen_and_character_loading.h"
#include "cpu_byte_fill_copy.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

const Rect gApListRowRects[5] = {{7, 0x32, 0xd0, 0x4c},
                                 {7, 0x4e, 0xd0, 0x68},
                                 {7, 0x6a, 0xd0, 0x84},
                                 {7, 0x86, 0xd0, 0xa0},
                                 {0x85, 0x1b, 0xfd, 0x2c}};
const Rect gApListSelectionRects[5] = {{4, 0x2e, 0xdb, 0x3f},
                                       {4, 0x4a, 0xdb, 0x5b},
                                       {4, 0x66, 0xdb, 0x77},
                                       {4, 0x82, 0xdb, 0x93},
                                       {0x82, 0x18, 0xf0, 0x2c}};
const u8 gApListRowLeftImageIndices[3] = {0x2e, 0x2d, 0x33};
const u8 gApListRowRightImageIndices[4] = {0x18, 0x17, 0x16, 0x15};

u8 gApListSelectedRow;
u16 gApListScrollY;
ApList *gApList;

void CreateApList(void) {
    s32 secondaryPairFirst;

    gApList = (ApList *) AllocZeroedExpHeapBlock(sizeof(*gApList), 4);
    GetScreenArgs(&secondaryPairFirst, NULL);
    if (secondaryPairFirst == 0) {
        gApListSelectedRow = AP_LIST_ROW_FIRST_VISIBLE;
        gApListScrollY = 0;
    }
    gApList->mEntryCount = CountApScanEntries(&gApList->mEntries);
    LoadApListFilesAndSetBgCnt();
    LoadHlSetScr();
    ShowSubScreenMessage(WIFI_MSG_TAP_AP, -1, 0);
    CreateObjectsForMenuPair(2);
    SetupApListScroll();
    CreateApListRowObjects();
    gApList->mTextCanvas = InitBgTextCanvas(0, 0);
    gApList->mBgOffsetTask = AddTask(TASK_LIST_VBLANK, (TaskCallback) WriteApListBgOffset, NULL, 0x6e);
    RefreshApList();
    PlaceApListSelection();
    SetUpdateFunction(StartApListFadeIn);
}

void LoadApListFilesAndSetBgCnt(void) {
    char xb4ApListBackNscName[] = "char/xb4ApListBack.nsc.l";
    char ybBgStep31NclName[] = "char/ybBgStep31.ncl.l";

    LoadFileToVram("char/jb4ApList.nsc.l", GX_LoadBG3Scr);
    gApList->mXb4ApListBackNsc = LoadFile(BuildFilePathWithLanguage(xb4ApListBackNscName), NULL, 4);
    CreateBg2ScrBuffer(gApList->mXb4ApListBackNsc);
    RequestBg2ScrUpload();
    gApList->mYbBgStep31Ncl = LoadFile(BuildFilePathWithLanguage(ybBgStep31NclName), NULL, 4);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
}

void SetupApListScroll(void) {
    s32 entryCountRange;
    s32 offset;

    offset = 0;
    gApList->mScrollYMax = (gApList->mEntryCount - AP_LIST_VISIBLE_ROWS) * 0x1c;
    if (gApList->mEntryCount <= AP_LIST_VISIBLE_ROWS) {
        entryCountRange = 0;
        gApList->mScrollBarOffsetMax = 0;
    } else if (gApList->mEntryCount <= AP_LIST_SMALL_ENTRY_COUNT_MAX) {
        gApList->mScrollBarOffsetMax = SCROLL_BAR_OFFSET_MAX_SMALL;
        entryCountRange = 1;
    } else {
        gApList->mScrollBarOffsetMax = SCROLL_BAR_OFFSET_MAX_LARGE;
        entryCountRange = 2;
    }
    if (entryCountRange != 0) {
        offset = FX_DivS32(gApListScrollY * gApList->mScrollBarOffsetMax, gApList->mScrollYMax);
    }
    CreateScrollBar(entryCountRange, 0x55, 0xec, 0x3f, offset);
}

void CreateApListRowObjects(void) {
    s32 rowCount;
    s32 index;

    rowCount = gApList->mEntryCount;
    if (rowCount > 5) {
        rowCount = 5;
    }
    for (index = 0; index < rowCount; index++) {
        gApList->mRowLeftOamEntries[index] = CreateOamEntryFromNceImage(0, 0x2e);
        gApList->mRowRightOamEntries[index] = CreateOamEntryFromNceImage(0, 0x18);
    }
    for (index = 0; index < 3u; index++) {
        CopyNceImageToOamEntries(0, gApListRowLeftImageIndices[index], gApList->mRowLeftOamEntries[0]);
        gApList->mRowLeftTiles[index] = gApList->mRowLeftOamEntries[0]->mAttr2 & 0x3ff;
    }
    for (index = 0; index < 4u; index++) {
        CopyNceImageToOamEntries(0, gApListRowRightImageIndices[index], gApList->mRowRightOamEntries[0]);
        gApList->mRowRightTiles[index] = gApList->mRowRightOamEntries[0]->mAttr2 & 0x3ff;
    }
    for (index = 0; index < rowCount; index++) {
        gApList->mRowLeftOamEntries[index]->mAttr2 = (gApList->mRowLeftOamEntries[index]->mAttr2 & ~0xc00) | 0xc00;
        gApList->mRowRightOamEntries[index]->mAttr2 = (gApList->mRowRightOamEntries[index]->mAttr2 & ~0xc00) | 0xc00;
    }
}

void StartApListFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateApListFadeIn);
}

void UpdateApListFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    CreateSlideButtonsForMenuPair(0);
    SetUpdateFunction(UpdateApListButtonsIn);
}

void UpdateApListButtonsIn(void) {
    if (GetButtonResult() == BUTTON_RESULT_NOT_READY) {
        return;
    }
    EnableButtonTouch();
    SetUpdateFunction(UpdateApList);
}

void UpdateApList(void) {
    UpdateApListInput();
    UpdateApListScroll();
    UpdateApListResult();
}

void UpdateApListInput(void) {
    s32 row;

    if (gApList->mScrollTask != NULL || gApList->mScrollBarDragging != 0) {
        return;
    }
    if (IsTouchPressedInRect(&gTouchScreenRect)) {
        gApList->mHitRow = -1;
        for (row = 0; row < sizeof(gApListRowRects) / sizeof(gApListRowRects[0]); row++) {
            if (IsTouchPressedInRect(&gApListRowRects[row])) {
                if (row < AP_LIST_VISIBLE_ROWS) {
                    gApList->mHitRow = row;
                    break;
                }
                SetButtonResultIfNone(1);
                gApListSelectedRow = row;
                PlaceApListSelection();
                return;
            }
        }
    }
    if (IsTouchReleasedInRect(&gTouchScreenRect)) {
        for (row = 0; row < AP_LIST_VISIBLE_ROWS; row++) {
            if (IsTouchReleasedInRect(&gApListRowRects[row])) {
                if (gApList->mHitRow != row) {
                    break;
                }
                if (row >= gApList->mEntryCount) {
                    StartSoundSeq(SOUND_SEQ_ERROR);
                    break;
                }
                SetButtonResultIfNone(1);
                gApListSelectedRow = row;
                PlaceApListSelection();
                return;
            }
        }
    }
    if (AreKeysPressed(PAD_KEY_A)) {
        SetButtonResultIfNone(1);
        DisableScrollBarInput();
    } else if (AreKeysPressed(PAD_KEY_B)) {
        SetButtonResultIfNone(0);
    } else if (AreKeysPressedOrRepeated(PAD_KEY_L)) {
        StartApListScrollYIncrease();
    } else if (AreKeysReleased(PAD_KEY_L)) {
        gApList->mKeyBlockedSoundPlayed = 0;
    } else if (AreKeysPressedOrRepeated(PAD_KEY_R)) {
        StartApListScrollYDecrease();
    } else if (AreKeysReleased(PAD_KEY_R)) {
        gApList->mKeyBlockedSoundPlayed = 0;
    } else if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_UP)) {
        MoveApListSelectedRow(1);
    } else if (AreKeysReleased(PAD_KEY_DIRECTION_UP)) {
        gApList->mKeyBlockedSoundPlayed = 0;
    } else if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_DOWN)) {
        MoveApListSelectedRow(3);
    } else if (AreKeysReleased(PAD_KEY_DIRECTION_DOWN)) {
        gApList->mKeyBlockedSoundPlayed = 0;
    }
}

void UpdateApListScroll(void) {
    s32 rowOffset;

    if (gApList->mScrollTask != NULL) {
        return;
    }
    if (gApList->mScrollTimer != 0) {
        gApList->mScrollTimer--;
    }
    switch (GetScrollBarEvent()) {
        case SCROLL_BAR_EVENT_THUMB_PRESSED:
            gApList->mScrollBarDragging = 1;
            DisableButtonTouch();
            return;
        case SCROLL_BAR_EVENT_THUMB_DRAGGED:
            if (gApList->mScrollTimer != 0) {
                return;
            }
            ReleaseSelectionObjectSlots();
            gApListScrollY = FX_DivS32(gApList->mScrollYMax * GetScrollBarOffset(), gApList->mScrollBarOffsetMax);
            RefreshApList();
            gApList->mScrollTimer = AP_LIST_SCROLL_TIMER_FRAMES;
            return;
        case SCROLL_BAR_EVENT_OFFSET_SETTLED:
            gApList->mScrollBarDragging = 0;
            EnableButtonTouch();
            gApListScrollY = FX_DivS32(gApList->mScrollYMax * GetScrollBarOffset(), gApList->mScrollBarOffsetMax);
            StartSoundSeq(SOUND_SEQ_SCROLL);
            RefreshApList();
            rowOffset = FX_ModS32(gApListScrollY, 0x1c);
            if (rowOffset == 0) {
                PlaceApListSelection();
                return;
            }
            if (rowOffset < 0xe) {
                gApList->mScrollTask = AddTask(TASK_LIST_MAIN, AdvanceApListScrollYDecrease, NULL, 0x78);
                return;
            }
            gApList->mScrollTask = AddTask(TASK_LIST_MAIN, AdvanceApListScrollYIncrease, NULL, 0x78);
            return;
        case SCROLL_BAR_EVENT_ARROW_UP_PRESSED:
            if (gApListScrollY == 0) {
                if (gApList->mBarBlockedSoundPlayed != 0) {
                    return;
                }
                StartSoundSeq(SOUND_SEQ_ERROR);
                gApList->mBarBlockedSoundPlayed = 1;
                return;
            }
            StartSoundSeq(SOUND_SEQ_SCROLL);
            gApList->mScrollTask = AddTask(TASK_LIST_MAIN, AdvanceApListScrollYDecrease, NULL, 0x78);
            return;
        case SCROLL_BAR_EVENT_ARROW_DOWN_PRESSED:
            if (gApList->mEntryCount <= AP_LIST_VISIBLE_ROWS || gApListScrollY == gApList->mScrollYMax) {
                if (gApList->mBarBlockedSoundPlayed != 0) {
                    return;
                }
                StartSoundSeq(SOUND_SEQ_ERROR);
                gApList->mBarBlockedSoundPlayed = 1;
                return;
            }
            StartSoundSeq(SOUND_SEQ_SCROLL);
            gApList->mScrollTask = AddTask(TASK_LIST_MAIN, AdvanceApListScrollYIncrease, NULL, 0x78);
            return;
        case SCROLL_BAR_EVENT_ARROW_UP_RELEASED:
        case SCROLL_BAR_EVENT_ARROW_DOWN_RELEASED:
            gApList->mBarBlockedSoundPlayed = 0;
            break;
    }
}

void UpdateApListResult(void) {
    s32 entryIndex;

    if (gApList->mScrollTask != NULL || gApList->mScrollBarDragging != 0) {
        return;
    }
    switch (GetButtonResult()) {
        case 0:
            StartSoundSeq(SOUND_SEQ_CANCEL);
            break;
        case 1:
            if (gApListSelectedRow == AP_LIST_ROW_BUTTON) {
                gApList->mSelectionMade = 1;
                StartSoundSeq(SOUND_SEQ_DECIDE);
                RequestApListPaletteRowCopy();
                break;
            }
            entryIndex = gApListSelectedRow + FX_DivS32(gApListScrollY, 0x1c);
            if (gApList->mEntries[entryIndex].mCapaLevel == AP_CAPA_LEVEL_UNSUPPORTED) {
                StartSoundSeq(SOUND_SEQ_ERROR);
                DisableScrollBarInput();
                DisableButtonTouch();
                CreateMessageBox(WIFI_MSG_SECURITY_NOT_SUPPORTED, 1, 1, -1, 0);
                SetUpdateFunction(UpdateApListMessageResult);
                return;
            }
            gApList->mSelectionMade = 1;
            gApList->mEntryIndex = entryIndex;
            StartSoundSeq(SOUND_SEQ_DECIDE);
            break;
        default:
            return;
    }
    SetUpdateFunction(StartApListClose);
}

void StartApListClose(void) {
    DisableButtonTouch();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateApListFadeOut);
}

void UpdateApListFadeOut(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (gApList->mSelectionMade != 0) {
        StartSlideButtonsOut();
    } else {
        DisableButtonTouch();
    }
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ, 8);
    SetUpdateFunction(UpdateApListRelease);
}

void UpdateApListRelease(void) {
    s32 rowIndex;
    OamEntry *leftOamEntry;
    OamEntry *rightOamEntry;
    ApList *apList;
    ApList *capaApList;

    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    if (IsSlideButtonsNotSlidingOut() == FALSE) {
        return;
    }
    RemoveTaskEntryWrapper(TASK_LIST_VBLANK, gApList->mBgOffsetTask);
    for (rowIndex = 0; rowIndex < 5; rowIndex++) {
        leftOamEntry = gApList->mRowLeftOamEntries[rowIndex];
        if (leftOamEntry != NULL) {
            DeleteOamEntry(leftOamEntry);
        }
        rightOamEntry = gApList->mRowRightOamEntries[rowIndex];
        if (rightOamEntry != NULL) {
            DeleteOamEntry(rightOamEntry);
        }
    }
    ReleaseBgTextCanvas(gApList->mTextCanvas);
    ReleaseScrollBar();
    ReleaseSelectionObjectSlots();
    HideSubScreenMessage();
    ReleaseBg2ScrBuffer();
    DeleteLoadedFile(gApList->mXb4ApListBackNsc);
    DeleteLoadedFile(gApList->mYbBgStep31Ncl);
    ClearDispcntBits(1, GX_PLANEMASK_BG0);
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    reg_G2_BG0OFS = 0;
    reg_G2_BG2OFS = 0;
    apList = gApList;
    if (apList->mSelectionMade == 0) {
        ReleaseApScan();
        CopyApEntryToWorkCopy(GetApWorkCopy()->mEntryIndex);
        SetPrimaryMenuPair(2, 0);
        SetUpdateFunction(SetupWay);
    } else if (gApListSelectedRow == AP_LIST_ROW_BUTTON) {
        ReleaseApScan();
        SetPrimaryMenuPair(0, 1);
        SetUpdateFunction(SetupApScan);
    } else {
        StoreApWorkSsid(apList->mEntries[apList->mEntryIndex].mSsid);
        SetPrimaryMenuPair(0, 0);
        capaApList = gApList;
        if (capaApList->mEntries[capaApList->mEntryIndex].mCapaLevel != AP_CAPA_LEVEL_NOT_ENCRYPTED) {
            SetPrimaryMenuPair(0, 1);
            SetScreenArgs(1, 1);
            SetUpdateFunction(CreateEdit);
        } else {
            SetPrimaryMenuPair(0, 1);
            SetScreenArgs(0, 1);
            SetUpdateFunction(SetupConnectMessage);
        }
    }
    FreeExpHeapBlockAndClearPointer(&gApList);
}

void RefreshApList(void) {
    s32 visibleRowCount;
    s32 printEntryIndex;
    ApList *apList;
    s32 slot;
    s32 tileSlot;
    s32 entryIndex;

    entryIndex = FX_DivS32(gApListScrollY, 0x1c);
    apList = gApList;
    visibleRowCount = apList->mEntryCount;
    ClearBgTextCanvas(apList->mTextCanvas, 0);
    if (visibleRowCount > 5) {
        visibleRowCount = 5;
    }
    printEntryIndex = entryIndex;
    slot = 0;
    if (visibleRowCount > 0) {
        do {
            PrintApListEntryText(printEntryIndex, slot);
            slot++;
            printEntryIndex++;
        } while (slot < visibleRowCount);
    }
    tileSlot = 0;
    if (visibleRowCount > 0) {
        do {
            SetApListRowTiles(entryIndex, tileSlot);
            tileSlot++;
            entryIndex++;
        } while (tileSlot < visibleRowCount);
    }
    RequestBgTextCanvasUpload(gApList->mTextCanvas);
    RefreshApListRowPositions();
}

void PrintApListEntryText(s32 entryIndex, s32 row) {
    u16 lineText[17];
    s32 textLength;
    s32 yPos;
    s32 lineLength;
    s32 charIndex;

    textLength = GetStringLengthWithLimit(gApList->mEntries[entryIndex].mSsid, 0x20);
    yPos = row * 0x1c;
    if (entryIndex >= gApList->mEntryCount) {
        return;
    }
    if (textLength <= 0x10) {
        yPos += 6;
    }
    MI_CpuFill8(lineText, 0, sizeof(lineText));
    lineLength = textLength <= 0x10 ? textLength : 0x10;
    for (charIndex = 0; charIndex < lineLength; charIndex++) {
        lineText[charIndex] = gApList->mEntries[entryIndex].mSsid[charIndex];
    }
    DrawCharsCentered(gApList->mTextCanvas, 0xa, yPos, 2, 0xa, lineText, 1);
    if (textLength <= 0x10) {
        return;
    }
    MI_CpuFill8(lineText, 0, sizeof(lineText));
    lineLength = textLength - 0x10;
    for (charIndex = 0; charIndex < lineLength; charIndex++) {
        lineText[charIndex] = gApList->mEntries[entryIndex].mSsid[charIndex + 0x10];
    }
    DrawCharsCentered(gApList->mTextCanvas, 0xa, yPos + 0xc, 2, 0xa, lineText, 1);
}

void SetApListRowTiles(s32 entryIndex, s32 rowSlot) {
    ApList *apList;
    OamEntry *leftOamEntry;
    ApList *rightApList;
    OamEntry *rightOamEntry;

    apList = gApList;
    if (entryIndex >= apList->mEntryCount) {
        return;
    }
    leftOamEntry = apList->mRowLeftOamEntries[rowSlot];
    leftOamEntry->mAttr2 =
        (leftOamEntry->mAttr2 & ~0x3ff) | apList->mRowLeftTiles[apList->mEntries[entryIndex].mCapaLevel];
    rightApList = gApList;
    rightOamEntry = rightApList->mRowRightOamEntries[rowSlot];
    rightOamEntry->mAttr2 =
        (rightOamEntry->mAttr2 & ~0x3ff) | rightApList->mRowRightTiles[rightApList->mEntries[entryIndex].mLinkLevel];
}

void RefreshApListRowPositions(void) {
    s32 yPos;
    s32 rowCount;
    u32 *leftAttr;
    u32 *rightAttr;
    s32 rowIndex;

    yPos = 0x36 - FX_ModS32(gApListScrollY, 0x1c);
    rowIndex = 0;
    rowCount = gApList->mEntryCount;
    if (rowCount > 5) {
        rowCount = 5;
    }
    if (rowCount > 0) {
        do {
            leftAttr = &gApList->mRowLeftOamEntries[rowIndex]->mAttr01;
            *leftAttr = (*leftAttr & 0xfe00ff00) | (yPos - 2) & 0xff | 0xb30000;
            rightAttr = &gApList->mRowRightOamEntries[rowIndex]->mAttr01;
            rowIndex++;
            *rightAttr = (*rightAttr & 0xfe00ff00) | (yPos + 1) & 0xff | 0xd20000;
            yPos += 0x1c;
        } while (rowIndex < rowCount);
    }
    gApList->mBgOffsetPending = 1;
}

void AdvanceApListScrollYDecrease(TaskEntry *task, void *arg) {
    s32 rowOffset;
    ApList *apList;

    DisableScrollBarInput();
    ReleaseSelectionObjectSlots();
    if (gApListScrollY > 4) {
        gApListScrollY -= 4;
    } else {
        gApListScrollY = 0;
    }
    rowOffset = FX_ModS32(gApListScrollY, 0x1c);
    if (rowOffset == 0x18) {
        RefreshApList();
        return;
    }
    if (rowOffset > 0x18) {
        gApListScrollY = gApListScrollY + (0x1c - rowOffset);
        rowOffset = 0;
    }
    RefreshApListRowPositions();
    if (rowOffset != 0) {
        return;
    }
    apList = gApList;
    PlaceScrollBarWrapper(FX_DivS32(gApListScrollY * apList->mScrollBarOffsetMax, apList->mScrollYMax));
    EnableScrollBarInput();
    PlaceApListSelection();
    gApList->mScrollTask = NULL;
    RequestTaskRemoval(TASK_LIST_MAIN, task);
}

void AdvanceApListScrollYIncrease(TaskEntry *task, void *arg) {
    s32 rowOffset;
    ApList *apList;

    DisableScrollBarInput();
    ReleaseSelectionObjectSlots();
    gApListScrollY = gApListScrollY + 4;
    rowOffset = FX_ModS32(gApListScrollY, 0x1c);
    if (rowOffset >= 4) {
        RefreshApListRowPositions();
        return;
    }
    gApListScrollY = gApListScrollY - rowOffset;
    RefreshApList();
    apList = gApList;
    PlaceScrollBarWrapper(FX_DivS32(gApListScrollY * apList->mScrollBarOffsetMax, apList->mScrollYMax));
    EnableScrollBarInput();
    PlaceApListSelection();
    gApList->mScrollTask = NULL;
    RequestTaskRemoval(TASK_LIST_MAIN, task);
}

void WriteApListBgOffset(void) {
    s32 bgOffset;

    if (gApList->mBgOffsetPending == 0) {
        return;
    }
    bgOffset = 0x1ff0000 & (FX_ModS32(gApListScrollY, 0x1c) - 0x32 << 0x10);
    reg_G2_BG0OFS = bgOffset;
    reg_G2_BG2OFS = bgOffset;
    gApList->mBgOffsetPending = 0;
}

void PlaceApListSelection(void) {
    u32 selectedRow;

    selectedRow = gApListSelectedRow;
    PlaceSelectionPair(selectedRow < AP_LIST_VISIBLE_ROWS ? 2 : 3, gApListSelectionRects[selectedRow].mX,
                       gApListSelectionRects[selectedRow].mRight, gApListSelectionRects[selectedRow].mY);
}

void MoveApListSelectedRow(s32 direction) {
    s32 moved;
    s32 selectedRow;

    moved = 1;
    selectedRow = gApListSelectedRow;
    switch (selectedRow) {
        case AP_LIST_ROW_FIRST_VISIBLE:
            if (direction == 1) {
                if (gApListScrollY == 0) {
                    gApListSelectedRow = AP_LIST_ROW_BUTTON;
                } else {
                    StartSoundSeq(SOUND_SEQ_SCROLL);
                    gApList->mScrollTask = AddTask(TASK_LIST_MAIN, AdvanceApListScrollYDecrease, NULL, 0x78);
                    return;
                }
            } else if (gApList->mEntryCount > 1) {
                gApListSelectedRow = selectedRow + 1;
            } else {
                moved = 0;
            }
            break;
        case AP_LIST_ROW_SECOND_VISIBLE:
        case AP_LIST_ROW_THIRD_VISIBLE:
            if (direction == 1) {
                gApListSelectedRow = selectedRow - 1;
            } else if (gApList->mEntryCount > gApListSelectedRow + 1) {
                gApListSelectedRow = selectedRow + 1;
            } else {
                moved = 0;
            }
            break;
        case AP_LIST_ROW_LAST_VISIBLE:
            if (direction == 1) {
                gApListSelectedRow = selectedRow - 1;
                break;
            }
            StartApListScrollYIncrease();
            return;
        case AP_LIST_ROW_BUTTON:
            if (direction == 1) {
                moved = 0;
            } else {
                gApListScrollY = 0;
                gApListSelectedRow = AP_LIST_ROW_FIRST_VISIBLE;
                RefreshApList();
                PlaceScrollBarWrapper(0);
            }
            break;
    }
    if (moved == 0) {
        if (gApList->mKeyBlockedSoundPlayed != 0) {
            return;
        }
        StartSoundSeq(SOUND_SEQ_ERROR);
        gApList->mKeyBlockedSoundPlayed = 1;
    } else {
        StartSoundSeq(SOUND_SEQ_CURSOR);
        PlaceApListSelection();
    }
}

void StartApListScrollYDecrease(void) {
    if (gApListScrollY == 0) {
        if (gApList->mKeyBlockedSoundPlayed != 0) {
            return;
        }
        StartSoundSeq(SOUND_SEQ_ERROR);
        gApList->mKeyBlockedSoundPlayed = 1;
        return;
    }
    StartSoundSeq(SOUND_SEQ_SCROLL);
    gApList->mScrollTask = AddTask(TASK_LIST_MAIN, AdvanceApListScrollYDecrease, NULL, 0x78);
}

void StartApListScrollYIncrease(void) {
    ApList *apList;

    apList = gApList;
    if (gApListScrollY == apList->mScrollYMax || apList->mEntryCount <= AP_LIST_VISIBLE_ROWS) {
        if (apList->mKeyBlockedSoundPlayed != 0) {
            return;
        }
        StartSoundSeq(SOUND_SEQ_ERROR);
        gApList->mKeyBlockedSoundPlayed = 1;
        return;
    }
    StartSoundSeq(SOUND_SEQ_SCROLL);
    gApList->mScrollTask = AddTask(TASK_LIST_MAIN, AdvanceApListScrollYIncrease, NULL, 0x78);
}

void RequestApListPaletteRowCopy(void) {
    u8 paletteRows[1] = {2};

    RequestBgPaletteRowCopy(gApList->mYbBgStep31Ncl, paletteRows[0], paletteRows[0]);
}

void UpdateApListMessageResult(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(SOUND_SEQ_DECIDE);
    CloseMessageBox();
    SetUpdateFunction(UpdateApListMessageClose);
}
