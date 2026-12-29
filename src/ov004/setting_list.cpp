#include "bounded_string_format.h"
#include "ov004/wide_string.h"
#include "ov004/setting_list.h"
#include "ov004/scroll_bar.h"
#include "ov004/connection_list.h"
#include "ov004/ap_store.h"
#include "ov004/application.h"
#include "ov004/bg2_scr_buffer.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/way_menu.h"
#include "ov004/bg2_scr_buffer_create.h"
#include "ov004/bg2_scr_buffer_release.h"
#include "ov004/bg_palette_row_copy.h"
#include "ov004/bg_palette_copy.h"
#include "ov004/tasks.h"
#include "ov004/dispcnt_window.h"
#include "ov004/edit.h"
#include "ov004/edit_addr.h"
#include "ov004/exp_heap.h"
#include "ov004/hl_scr.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/message_box.h"
#include "ov004/nce_oam.h"
#include "ov004/record_saved.h"
#include "ov004/selection_objects.h"
#include "ov004/sound_data.h"
#include "ov004/string_length.h"
#include "ov004/sub_screen_message.h"
#include "memory_set_declaration.h"
#include "packed_wifi_info_write.h"
#include "ip_check.h"
#include "address_check.h"
#include "fixed_hardware_divide.h"
#include "background_screen_and_character_loading.h"
#include "vram_load_2d_graphics.h"
#include "cpu_byte_fill_copy.h"
#include "access_point_disconnect.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

const s8 gSettingListDigitColumns[8] = {-1, 0x23, 0x27, -1, 0x23, 0x2f, -1, 0};

void CreateSettingList(void) {
    ApWorkCopy *record;
    struct SettingList *jb3List;
    s32 scaledScrollY;
    s32 screen;
    s32 setType;
    OamEntry *aossOamEntry;
    OamEntry *setTypeOamEntry;

    record = GetApWorkCopy();
    jb3List = (struct SettingList *) AllocZeroedExpHeapBlock(sizeof(*jb3List), 4);
    gSettingListState.mList = jb3List;
    jb3List->mDnsNoneCopy = record->mDnsNone;
    gSettingListState.mList->mReturnId = SETTING_LIST_ID_SAVE;
    ResetSettingListScrollAndSelection();
    LoadSettingListFilesAndSetBgCnt();
    if (gSettingListState.mMode == 0) {
        ShowSubScreenMessage(WIFI_MSG_MANUAL_SETTINGS_LISTED, gSettingListDigitColumns[GetLanguageIndex()],
                             record->mEntryIndex + 1);
    } else {
        ShowSubScreenMessage(WIFI_MSG_TAP_EDIT_OR_TEST, -1, 0);
    }
    CreateObjectsForMenuPair(1);
    LoadHlListScr();
    scaledScrollY = gSettingListState.mScrollY * SCROLL_BAR_OFFSET_MAX_LARGE;
    CreateScrollBar(2, 0x55, 0xf1, 0x41, scaledScrollY / 0x91);
    gSettingListState.mList->mBgTextCanvas = InitBgTextCanvas(0, 1);
    screen = 0;
    for (s32 cellIndex = 0; cellIndex < 7; cellIndex++) {
        (&gSettingListState.mList->mFirstCellOamEntry)[cellIndex] = CreateOamEntryFromNceImage(screen, 0x29);
    }
    setType = record->mEntry.mSetType;
    switch (setType) {
        case 1:
            gSettingListState.mList->mSetTypeOamEntry = CreateOamEntryFromNceImage(0, 0x50);
            aossOamEntry = gSettingListState.mList->mSetTypeOamEntry;
            aossOamEntry->mAttr2 = (aossOamEntry->mAttr2 & ~0xc00) | 0xc00;
            break;
        case AP_SET_TYPE_SIMPLE_START:
            gSettingListState.mList->mSetTypeOamEntry = CreateOamEntryFromNceImage(0, 0x51);
            setTypeOamEntry = gSettingListState.mList->mSetTypeOamEntry;
            setTypeOamEntry->mAttr2 = (setTypeOamEntry->mAttr2 & ~0xc00) | 0xc00;
            break;
    }
    gSettingListState.mList->mBgOffsetTask =
        AddTask(TASK_LIST_VBLANK, (TaskCallback) WriteSettingListBgOffset, NULL, 0x6e);
    gSettingListState.mList->mIdTimerTask =
        AddTask(TASK_LIST_MAIN, (TaskCallback) AdvanceSettingListIdTimers, NULL, 0x78);
    RefreshSettingList();
    PlaceSettingListSelectionPair();
    SetUpdateFunction(StartSettingListFadeIn);
}

void LoadSettingListFilesAndSetBgCnt(void) {
    char jb3ListBackNscName[] = "char/jb3ListBack.nsc.l";
    char ybBgStep2NclName[] = "char/ybBgStep2.ncl.l";
    char ybBgStep21NclName[] = "char/ybBgStep21.ncl.l";

    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x218 | 0xc00;
    LoadFileToVram("char/ybObjKb.ncl.l", GX_LoadOBJPltt);
    LoadFileToVram("char/jbBgStep2.ncg.l", GX_LoadBG3Char);
    LoadFileToVram("char/jbBgStep21.ncg.l", GX_LoadBG2Char);
    LoadFileToVram(ybBgStep2NclName, GX_LoadBGPltt);
    LoadFileToVram("char/jb3List.nsc.l", GX_LoadBG3Scr);
    gSettingListState.mList->mJb3ListBackNsc = (u8 *) LoadFile(BuildFilePathWithLanguage(jb3ListBackNscName), NULL, 4);
    CreateBg2ScrBuffer(gSettingListState.mList->mJb3ListBackNsc);
    RequestBg2ScrUpload();
    gSettingListState.mList->mYbBgStep2Ncl = LoadFile(BuildFilePathWithLanguage(ybBgStep2NclName), NULL, 4);
    gSettingListState.mList->mYbBgStep21Ncl = LoadFile(BuildFilePathWithLanguage(ybBgStep21NclName), NULL, 4);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
}

void ResetSettingListScrollAndSelection(void) {
    s32 secondaryPairSecond;

    GetApWorkCopy();
    GetScreenArgs(NULL, &secondaryPairSecond);
    if (secondaryPairSecond) {
        return;
    }
    gSettingListState.mScrollY = 0;
    gSettingListState.mSelectedId = SETTING_LIST_ID_SSID;
    gSettingListState.mSelectedRow = 0;
}

void StartSettingListFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateSettingListFadeIn);
}

void UpdateSettingListFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) == 0 &&
        IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0) {
        SetUpdateFunction(UpdateSettingList);
    }
}

void UpdateSettingList(void) {
    UpdateSettingListInput();
    UpdateSettingListScrollInput();
}

void UpdateSettingListInput(void) {
    if (gSettingListState.mList->mScrollTask != NULL || gSettingListState.mList->mScrollBarDragging != 0) {
        return;
    }
    if (UpdateSettingListHit()) {
        return;
    }
    if (AreKeysPressed(PAD_KEY_A)) {
        StartSettingListIdAction(gSettingListState.mSelectedId);
        return;
    }
    if (AreKeysPressed(PAD_KEY_B)) {
        StartSoundSeq(SOUND_SEQ_CANCEL);
        gSettingListState.mList->mChosenId = SETTING_LIST_ID_BACK;
        SetUpdateFunction(StartSettingListClose);
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_L)) {
        if (gSettingListState.mScrollY == 0x91) {
            if (gSettingListState.mList->mKeyLimitSoundPlayed != 0) {
                return;
            }
            StartSoundSeq(SOUND_SEQ_ERROR);
            gSettingListState.mList->mKeyLimitSoundPlayed = 1;
            return;
        }
        StartSoundSeq(SOUND_SEQ_SCROLL);
        gSettingListState.mList->mScrollTask = AddTask(TASK_LIST_MAIN, AdvanceSettingListScrollYIncrease, NULL, 0x78);
        return;
    }
    if (AreKeysReleased(PAD_KEY_L)) {
        gSettingListState.mList->mKeyLimitSoundPlayed = 0;
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_R)) {
        if (gSettingListState.mScrollY == 0) {
            if (gSettingListState.mList->mKeyLimitSoundPlayed != 0) {
                return;
            }
            StartSoundSeq(SOUND_SEQ_ERROR);
            gSettingListState.mList->mKeyLimitSoundPlayed = 1;
            return;
        }
        StartSoundSeq(SOUND_SEQ_SCROLL);
        gSettingListState.mList->mScrollTask = AddTask(TASK_LIST_MAIN, AdvanceSettingListScrollYDecrease, NULL, 0x78);
        return;
    }
    if (AreKeysReleased(PAD_KEY_R)) {
        gSettingListState.mList->mKeyLimitSoundPlayed = 0;
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_UP)) {
        MoveSettingListSelection(1);
        return;
    }
    if (AreKeysReleased(PAD_KEY_DIRECTION_UP)) {
        gSettingListState.mList->mKeyLimitSoundPlayed = 0;
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_DOWN)) {
        MoveSettingListSelection(3);
        return;
    }
    if (AreKeysReleased(PAD_KEY_DIRECTION_DOWN)) {
        gSettingListState.mList->mKeyLimitSoundPlayed = 0;
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_LEFT)) {
        MoveSettingListSelection(0);
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_RIGHT)) {
        MoveSettingListSelection(2);
    }
}

struct SettingListState gSettingListState;

BOOL UpdateSettingListHit(void) {
    int hitId;
    int idEnabled;
    GetApWorkCopy();
    hitId = GetSettingListHitId();
    if (hitId == SETTING_LIST_ID_NONE) {
        return FALSE;
    }
    idEnabled = IsSettingListIdEnabled(hitId);
    if (idEnabled == 0) {
        StartSoundSeq(SOUND_SEQ_ERROR);
        return TRUE;
    }
    SetSettingListSelectedId(hitId);
    switch (hitId) {
        case SETTING_LIST_ID_IP_NONE:
        case SETTING_LIST_ID_IP_NOT_NONE:
        case SETTING_LIST_ID_DNS_NONE:
        case SETTING_LIST_ID_DNS_NOT_NONE:
            StartSettingListIdTimer();
    }
    StartSettingListIdAction(hitId);
    return TRUE;
}

const u8 gSettingListEntryIndexById[11] = {
    SETTING_LIST_ENTRY_SSID,      SETTING_LIST_ENTRY_WEP_KEY,    SETTING_LIST_ENTRY_IP_MODE,
    SETTING_LIST_ENTRY_IP_MODE,   SETTING_LIST_ENTRY_IP_ADDRESS, SETTING_LIST_ENTRY_NETMASK,
    SETTING_LIST_ENTRY_GATEWAY,   SETTING_LIST_ENTRY_DNS_MODE,   SETTING_LIST_ENTRY_DNS_MODE,
    SETTING_LIST_ENTRY_DNS_FIRST, SETTING_LIST_ENTRY_DNS_SECOND};

void StartSettingListIdAction(u32 listId) {
    if (!IsSettingListIdEnabled(listId)) {
        StartSoundSeq(SOUND_SEQ_ERROR);
        return;
    }
    switch (listId) {
        case SETTING_LIST_ID_IP_NONE:
        case SETTING_LIST_ID_IP_NOT_NONE:
            StartSoundSeq(SOUND_SEQ_DECIDE);
            SetSettingListIpNone(((listId - SETTING_LIST_ID_IP_NONE) ^ 1) != 0);
            return;
        case SETTING_LIST_ID_DNS_NONE:
        case SETTING_LIST_ID_DNS_NOT_NONE:
            StartSoundSeq(SOUND_SEQ_DECIDE);
            SetSettingListDnsNone(((listId - SETTING_LIST_ID_DNS_NONE) ^ 1) != 0);
            return;
    }
    gSettingListState.mList->mChosenId = listId;
    if (listId == SETTING_LIST_ID_CONNECT || listId == SETTING_LIST_ID_SAVE) {
        RequestSettingListPaletteRowCopy();
        if (!IsSettingListRecordValid()) {
            StartSoundSeq(SOUND_SEQ_ERROR);
            CreateMessageBox(WIFI_MSG_INVALID_SETTINGS, 1, 1, -1, 0);
            SetUpdateFunction(UpdateSettingListMessageResult);
            return;
        }
        if (listId == SETTING_LIST_ID_CONNECT) {
            StartSoundSeq(SOUND_SEQ_DECIDE);
        } else {
            StartSoundSeq(SOUND_SEQ_CONFIRM);
        }
    } else if (listId == SETTING_LIST_ID_BACK) {
        RequestSettingListPaletteRowCopy();
        StartSoundSeq(SOUND_SEQ_CANCEL);
    } else {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        SetupSettingListCell(0, 1, GetSettingListRowOfEntryIndex(gSettingListEntryIndexById[listId]));
        RefreshSettingListRowPositions();
    }
    DisableScrollBarInput();
    SetUpdateFunction(StartSettingListClose);
}

void SetSettingListIpNone(s32 newValue) {
    ApWorkCopy *record;
    s32 newDnsNone;

    record = GetApWorkCopy();
    if (record->mIpNone == newValue) {
        return;
    }
    if (newValue != 0) {
        newDnsNone = gSettingListState.mList->mDnsNoneCopy != 0;
    } else {
        newDnsNone = 0;
        gSettingListState.mList->mDnsNoneCopy = record->mDnsNone;
    }
    SetApWorkIpNone(newValue);
    SetApWorkDnsNone(newDnsNone);
    RefreshSettingList();
}

void SetSettingListDnsNone(s32 newValue) {
    s32 dnsNone;

    dnsNone = GetApWorkCopy()->mDnsNone;
    if (dnsNone == newValue) {
        return;
    }
    gSettingListState.mList->mDnsNoneCopy = newValue;
    SetApWorkDnsNone(newValue);
    RefreshSettingList();
}

void UpdateSettingListScrollInput(void) {
    struct SettingList *jb3List;
    s32 scrollTimer;
    s32 scrollEvent;
    s32 draggedScaledOffset;
    s32 settledScaledOffset;
    s32 scrollRemainder;

    jb3List = gSettingListState.mList;
    if (jb3List->mScrollTask != NULL) {
        return;
    }
    scrollTimer = jb3List->mScrollTimer;
    if (scrollTimer != 0) {
        jb3List->mScrollTimer = scrollTimer - 1;
    }
    scrollEvent = GetScrollBarEvent();
    switch (scrollEvent) {
        default:
            break;
        case SCROLL_BAR_EVENT_NONE:
            break;
        case SCROLL_BAR_EVENT_THUMB_PRESSED:
            gSettingListState.mList->mScrollBarDragging = 1;
            break;
        case SCROLL_BAR_EVENT_THUMB_DRAGGED:
            if (gSettingListState.mList->mScrollTimer != 0) {
                break;
            }
            ReleaseSelectionObjectSlots();
            draggedScaledOffset = GetScrollBarOffset() * 0x91;
            gSettingListState.mScrollY = draggedScaledOffset / SCROLL_BAR_OFFSET_MAX_LARGE;
            RefreshSettingList();
            gSettingListState.mList->mScrollTimer = SETTING_LIST_SCROLL_TIMER_FRAMES;
            break;
        case SCROLL_BAR_EVENT_OFFSET_SETTLED:
            gSettingListState.mList->mScrollBarDragging = 0;
            settledScaledOffset = GetScrollBarOffset() * 0x91;
            gSettingListState.mScrollY = settledScaledOffset / SCROLL_BAR_OFFSET_MAX_LARGE;
            StartSoundSeq(SOUND_SEQ_SCROLL);
            RefreshSettingList();
            scrollRemainder = FX_ModS32(gSettingListState.mScrollY, 0x1d);
            if (scrollRemainder == 0) {
                SetSettingListSelectedIdFromRow();
                break;
            }
            if (scrollRemainder < 0x10) {
                gSettingListState.mList->mScrollTask =
                    AddTask(TASK_LIST_MAIN, AdvanceSettingListScrollYDecrease, NULL, 0x78);
                break;
            }
            gSettingListState.mList->mScrollTask =
                AddTask(TASK_LIST_MAIN, AdvanceSettingListScrollYIncrease, NULL, 0x78);
            break;
        case SCROLL_BAR_EVENT_ARROW_UP_PRESSED:
            if (gSettingListState.mScrollY == 0) {
                if (gSettingListState.mList->mScrollBarLimitSoundPlayed != 0) {
                    break;
                }
                StartSoundSeq(SOUND_SEQ_ERROR);
                gSettingListState.mList->mScrollBarLimitSoundPlayed = 1;
                break;
            }
            StartSoundSeq(SOUND_SEQ_SCROLL);
            gSettingListState.mList->mScrollTask =
                AddTask(TASK_LIST_MAIN, AdvanceSettingListScrollYDecrease, NULL, 0x78);
            break;
        case SCROLL_BAR_EVENT_ARROW_DOWN_PRESSED:
            if (gSettingListState.mScrollY == 0x91) {
                if (gSettingListState.mList->mScrollBarLimitSoundPlayed != 0) {
                    break;
                }
                StartSoundSeq(SOUND_SEQ_ERROR);
                gSettingListState.mList->mScrollBarLimitSoundPlayed = 1;
                break;
            }
            StartSoundSeq(SOUND_SEQ_SCROLL);
            gSettingListState.mList->mScrollTask =
                AddTask(TASK_LIST_MAIN, AdvanceSettingListScrollYIncrease, NULL, 0x78);
            break;
        case SCROLL_BAR_EVENT_ARROW_UP_RELEASED:
        case SCROLL_BAR_EVENT_ARROW_DOWN_RELEASED:
            gSettingListState.mList->mScrollBarLimitSoundPlayed = 0;
            break;
    }
}

void StartSettingListClose(void) {
    DisableScrollBarInput();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateSettingListFadeOut);
}

void UpdateSettingListFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateSettingListRelease);
    }
}

const u16 gJb3ListBackNscOffsets[9] = {0, 0x60, 0xe0, 0x140, 0x1c0, 0x240, 0x2a0, 0x320, 0x3a0};

void UpdateSettingListRelease(void) {
    s32 i;
    ApWorkCopy *record;
    s32 chosenId;

    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    RemoveTaskEntryWrapper(TASK_LIST_MAIN, gSettingListState.mList->mIdTimerTask);
    RemoveTaskEntryWrapper(TASK_LIST_VBLANK, gSettingListState.mList->mBgOffsetTask);
    for (i = 0; i < 7; i++) {
        DeleteOamEntry((&gSettingListState.mList->mFirstCellOamEntry)[i]);
    }
    if (gSettingListState.mList->mSetTypeOamEntry) {
        DeleteOamEntry(gSettingListState.mList->mSetTypeOamEntry);
    }
    ReleaseScrollBar();
    ReleaseBgTextCanvasOfScreen(0);
    ReleaseSelectionObjectSlots();
    if (gSettingListState.mList->mChosenId != SETTING_LIST_ID_SAVE) {
        HideSubScreenMessage();
    }
    ReleaseBg2ScrBuffer();
    DeleteLoadedFile(gSettingListState.mList->mJb3ListBackNsc);
    for (i = 0; i < 2; i++) {
        DeleteLoadedFile((&gSettingListState.mList->mYbBgStep2Ncl)[i]);
    }
    LoadFileToVram("char/ybObjMain.ncl.l", GX_LoadOBJPltt);
    ClearDispcntBits(1, GX_PLANEMASK_BG0);
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    reg_G2_BG0OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xe10;
    chosenId = gSettingListState.mList->mChosenId;
    switch (chosenId) {
        case SETTING_LIST_ID_SSID:
        case SETTING_LIST_ID_WEP_KEY:
            SetScreenArgs(chosenId, 0);
            SetPrimaryMenuPair(2, 0);
            SetUpdateFunction(CreateEdit);
            break;
        case SETTING_LIST_ID_IP_ADDRESS:
        case SETTING_LIST_ID_NETMASK:
        case SETTING_LIST_ID_GATEWAY:
        case SETTING_LIST_ID_DNS_FIRST:
        case SETTING_LIST_ID_DNS_SECOND:
            i = chosenId - SETTING_LIST_ID_IP_ADDRESS;
            if ((u32) chosenId >= SETTING_LIST_ID_DNS_FIRST) {
                i -= 2;
            }
            SetPrimaryMenuPair(2, 0);
            SetScreenArgs(i, 0);
            SetUpdateFunction(CreateEditAddr);
            break;
        case SETTING_LIST_ID_CONNECT:
            record = GetApWorkCopy();
            record->mEntry.mNetmaskCidr = DWCi_BACKUPlConvMaskCidr(record->mNetmask);
            if (record->mIpNone != 0) {
                MI_CpuFill8(record->mEntry.mIp, 0, sizeof(record->mEntry.mIp));
                MI_CpuFill8(record->mEntry.mGateway, 0, sizeof(record->mEntry.mGateway));
                MI_CpuFill8(record->mNetmask, 0, sizeof(record->mNetmask));
                record->mEntry.mNetmaskCidr = 0;
            }
            if (record->mDnsNone != 0) {
                MI_CpuFill8(record->mEntry.mDns, 0, sizeof(record->mEntry.mDns));
            }
            SetPrimaryMenuPair(2, 0);
            SetScreenArgs(0, 0);
            SetUpdateFunction(SetupConnect);
            break;
        case SETTING_LIST_ID_SAVE:
            SetPrimaryMenuPair(0, 0);
            SetUpdateFunction(SetupRecordSaved);
            break;
        case SETTING_LIST_ID_BACK:
            if (gSettingListState.mMode == 0) {
                SetPrimaryMenuPair(2, 1);
                SetUpdateFunction(CreateAp);
            } else {
                CopyApEntryToWorkCopy(GetApWorkCopy()->mEntryIndex);
                SetPrimaryMenuPair(0, 1);
                SetUpdateFunction(SetupWay);
            }
            break;
    }
    FreeExpHeapBlockAndClearPointer(&gSettingListState.mList);
}

struct SettingList *RefreshSettingList(void) {
    s32 firstEntryIndex;
    s32 entryIndex;
    s32 rowIndex;
    s32 cellRowIndex;

    firstEntryIndex = FX_DivS32(gSettingListState.mScrollY, 0x1d);
    ClearBgTextCanvas(gSettingListState.mList->mBgTextCanvas, 0);
    entryIndex = firstEntryIndex;
    rowIndex = 0;
    do {
        PrintSettingListEntryText(entryIndex, rowIndex);
        rowIndex++;
        entryIndex++;
    } while (rowIndex < 5);
    CopyBg2ScrBufferRect(gSettingListState.mList->mJb3ListBackNsc + (gJb3ListBackNscOffsets[firstEntryIndex] << 1), 0,
                         0x1e, 0x13);
    cellRowIndex = 0;
    do {
        SetupSettingListEntryCells(firstEntryIndex, cellRowIndex);
        cellRowIndex++;
        firstEntryIndex++;
    } while (cellRowIndex < 5);
    RequestBg2ScrUpload();
    RequestBgTextCanvasUpload(gSettingListState.mList->mBgTextCanvas);
    return RefreshSettingListRowPositions();
}

void PrintSettingListEntryText(s32 entryIndex, s32 row) {
    ApWorkCopy *record;
    s32 wepMode;
    s32 starCount;
    u8 starText[36];

    record = GetApWorkCopy();
    switch (entryIndex) {
        case SETTING_LIST_ENTRY_SSID:
            PrintSettingListEntryString(record->mEntry.mSsids[0], row);
            return;
        case SETTING_LIST_ENTRY_WEP_KEY:
            wepMode = record->mEntry.mWepMode;
            switch (wepMode) {
                case AP_WEP_MODE_NONE:
                    return;
                case AP_WEP_MODE_KEY_5_BYTES:
                    starCount = 0xa;
                    break;
                case AP_WEP_MODE_KEY_13_BYTES:
                    starCount = 0x1a;
                    break;
                case AP_WEP_MODE_KEY_16_BYTES:
                    starCount = 0x20;
                    break;
            }
            if (record->mEntry.mWepNotation == 1) {
                starCount = starCount / 2;
            }
            MI_CpuFill8(starText, 0, 0x21);
            memset(starText, 0x2a, starCount);
            PrintSettingListEntryString(starText, row);
            return;
        case SETTING_LIST_ENTRY_IP_ADDRESS:
            if (record->mIpNone != 0) {
                return;
            }
            PrintSettingListEntryBytes(record->mEntry.mIp, row);
            return;
        case SETTING_LIST_ENTRY_NETMASK:
            if (record->mIpNone != 0) {
                return;
            }
            PrintSettingListEntryBytes(record->mNetmask, row);
            return;
        case SETTING_LIST_ENTRY_GATEWAY:
            if (record->mIpNone != 0) {
                return;
            }
            PrintSettingListEntryBytes(record->mEntry.mGateway, row);
            return;
        case SETTING_LIST_ENTRY_DNS_FIRST:
            if (record->mDnsNone != 0) {
                return;
            }
            PrintSettingListEntryBytes(record->mEntry.mDns, row);
            return;
        case SETTING_LIST_ENTRY_DNS_SECOND:
            if (record->mDnsNone != 0) {
                return;
            }
            PrintSettingListEntryBytes(&record->mEntry.mDns[4], row);
            return;
        case SETTING_LIST_ENTRY_IP_MODE:
        case SETTING_LIST_ENTRY_DNS_MODE:
        default:
            return;
    }
}

s32 SetupSettingListEntryCells(s32 entryIndex, s32 row) {
    struct SettingList *dnsSettingList;
    s32 dnsSecondKind;
    s32 dnsSecondState;
    s32 secondKind;
    s32 secondState;
    struct SettingList *ipSettingList;
    s32 cellState;
    s32 cellKind;
    ApWorkCopy *record;

    record = GetApWorkCopy();
    switch (entryIndex) {
        case SETTING_LIST_ENTRY_SSID:
        case SETTING_LIST_ENTRY_WEP_KEY:
            cellKind = 0;
            cellState = 0;
            if (IsSettingListIdEnabled(cellKind) == FALSE) {
                cellState = 2;
            }
            break;
        case SETTING_LIST_ENTRY_IP_MODE:
            secondState = 0;
            cellState = 0;
            if (record->mIpNone != 0) {
                cellKind = 1;
                secondKind = 4;
            } else {
                cellKind = 2;
                secondKind = 3;
            }
            ipSettingList = gSettingListState.mList;
            if (ipSettingList->mIdTimer[0] != 0) {
                cellState = 1;
            }
            if (ipSettingList->mIdTimer[1] != 0) {
                secondState = 1;
            }
            SetupSettingListCell(secondKind, secondState, row);
            break;
        case SETTING_LIST_ENTRY_IP_ADDRESS:
        case SETTING_LIST_ENTRY_NETMASK:
        case SETTING_LIST_ENTRY_GATEWAY:
            cellKind = 0;
            cellState = record->mIpNone != 0 ? 2 : 0;
            break;
        case SETTING_LIST_ENTRY_DNS_MODE:
            dnsSecondState = 0;
            cellState = 0;
            if (record->mDnsNone != 0) {
                cellKind = 1;
                dnsSecondKind = 4;
            } else {
                if (record->mIpNone == 0) {
                    cellState = 2;
                }
                cellKind = 2;
                dnsSecondKind = 3;
            }
            dnsSettingList = gSettingListState.mList;
            if (dnsSettingList->mIdTimer[2] != 0) {
                cellState = 1;
            }
            if (dnsSettingList->mIdTimer[3] != 0) {
                dnsSecondState = 1;
            }
            SetupSettingListCell(dnsSecondKind, dnsSecondState, row);
            break;
        case SETTING_LIST_ENTRY_DNS_FIRST:
        case SETTING_LIST_ENTRY_DNS_SECOND:
            cellKind = 0;
            cellState = record->mDnsNone != 0 ? 2 : 0;
            break;
        default:
            cellKind = 0;
            cellState = 2;
            break;
    }
    return SetupSettingListCell(cellKind, cellState, row);
}

BOOL IsSettingListIdEnabled(u32 listId) {
    ApWorkCopy *record;
    u32 enabled;
    record = GetApWorkCopy();
    enabled = 1;
    switch (listId) {
        case SETTING_LIST_ID_DNS_NONE:
            if (record->mIpNone == 0) {
                enabled = 0;
            }
            break;
        case SETTING_LIST_ID_SSID:
        case SETTING_LIST_ID_WEP_KEY:
            if (record->mEntry.mSetType == AP_SET_TYPE_AOSS || record->mEntry.mSetType == AP_SET_TYPE_SIMPLE_START) {
                enabled = 0;
            }
            break;
        case SETTING_LIST_ID_IP_ADDRESS:
        case SETTING_LIST_ID_NETMASK:
        case SETTING_LIST_ID_GATEWAY:
            if (record->mIpNone != 0) {
                enabled = 0;
            }
            break;
        case SETTING_LIST_ID_DNS_FIRST:
        case SETTING_LIST_ID_DNS_SECOND:
            if (record->mDnsNone != 0) {
                enabled = 0;
            }
            break;
    }
    return enabled;
}

const u8 gSettingListCellImageIds[5][3] = {
    {0, 0x29, 0x2c}, {0x52, 0x53, 0x30}, {0, 0x2a, 0x30}, {0x54, 0x55, 0}, {0, 0x2b, 0}};

s32 SetupSettingListCell(s32 cellKind, s32 cellState, s32 row) {
    OamEntry **cellOamEntries;
    OamEntry **entryPointer;
    s32 imageId;
    OamEntry *hiddenOamEntry;
    s32 hiddenAttr01;
    OamEntry *oamEntry;
    OamEntry *priorityOamEntry;
    s32 attr2;
    u16 cellXPositions[5];

    cellOamEntries = &gSettingListState.mList->mFirstCellOamEntry;
    cellXPositions[0] = 0xcc;
    cellXPositions[1] = 0xc0;
    cellXPositions[2] = 0xc0;
    cellXPositions[3] = 0x8f;
    cellXPositions[4] = 0x8f;
    entryPointer = &cellOamEntries[row];
    if ((u32) (cellKind - 1) <= 1) {
        entryPointer = GetSettingListEntryIndexOfRow(row) == SETTING_LIST_ENTRY_IP_MODE
                           ? &gSettingListState.mList->mIpModeCellOamEntry
                           : &gSettingListState.mList->mDnsModeCellOamEntry;
    }
    imageId = gSettingListCellImageIds[cellKind][cellState];
    if (imageId != 0) {
        CopyNceImageToOamEntries(0, imageId, *entryPointer);
        oamEntry = *entryPointer;
        SetOamPosition(oamEntry, cellXPositions[cellKind], 0);
        priorityOamEntry = *entryPointer;
        attr2 = (priorityOamEntry->mAttr2 & ~0xc00) | 0xc00;
        priorityOamEntry->mAttr2 = attr2;
        return attr2;
    }
    hiddenOamEntry = *entryPointer;
    hiddenAttr01 = (hiddenOamEntry->mAttr01 & 0xfe00ff00) | 0x1000000;
    hiddenOamEntry->mAttr01 = hiddenAttr01;
    return hiddenAttr01;
}

void PrintSettingListEntryString(u8 *bytes, s32 row) {
    u16 text[17];
    s32 length;
    s32 shownLength;
    s32 charIndex;
    s32 yPosition;

    MI_CpuFill8(text, 0, sizeof(text));
    length = GetStringLengthWithLimit(bytes, 0x20);
    shownLength = length <= 0x10 ? length : 0x10;
    for (charIndex = 0; charIndex < shownLength; charIndex++) {
        if (bytes[charIndex] == 0x20) {
            text[charIndex] = EDIT_TEXT_GLYPH_SPACE;
        } else {
            text[charIndex] = bytes[charIndex];
        }
    }
    yPosition = row * 0x1d + 2;
    if (length <= 0x10) {
        yPosition += 5;
    }
    DrawCharsCentered(gSettingListState.mList->mBgTextCanvas, 0x48, yPosition, 2, 8, text, 1);
    if (length <= 0x10) {
        return;
    }
    MI_CpuFill8(text, 0, sizeof(text));
    shownLength = length - 0x10;
    for (charIndex = 0; charIndex < shownLength; charIndex++) {
        if (bytes[charIndex + 0x10] == 0x20) {
            text[charIndex] = EDIT_TEXT_GLYPH_SPACE;
        } else {
            text[charIndex] = bytes[charIndex + 0x10];
        }
    }
    DrawCharsCentered(gSettingListState.mList->mBgTextCanvas, 0x48, yPosition + 0xc, 2, 8, text, 1);
}

void PrintSettingListEntryBytes(u8 *bytes, s32 row) {
    u16 text[16];
    char narrowText[16];

    OS_SNPrintf(narrowText, 0x10, "%3d.%3d.%3d.%3d", bytes[0], bytes[1], bytes[2], bytes[3]);
    CopyNarrowToWideString(text, (u8 *) narrowText, 0x10);
    DrawCharsCentered(gSettingListState.mList->mBgTextCanvas, 0x5f, row * 0x1d + 8, 2, 7, text, 1);
}

struct SettingList *RefreshSettingListRowPositions(void) {
    s32 firstEntryIndex;
    s32 firstRowY;
    s32 xPosition;
    s32 yPosition;
    s32 rowY;
    s32 rowIndex;

    firstEntryIndex = FX_DivS32(gSettingListState.mScrollY, 0x1d);
    firstRowY = 0x34 - FX_ModS32(gSettingListState.mScrollY, 0x1d);
    if (gSettingListState.mList->mSetTypeOamEntry != NULL) {
        if (firstEntryIndex == SETTING_LIST_ENTRY_SSID) {
            xPosition = 0x26;
        } else {
            xPosition = 0x100;
        }
        SetOamPosition(gSettingListState.mList->mSetTypeOamEntry, xPosition, firstRowY);
    }
    for (rowIndex = 0, rowY = firstRowY; rowIndex < 5; rowIndex++, rowY += 0x1d) {
        OamEntry *oamEntry = (&gSettingListState.mList->mFirstCellOamEntry)[rowIndex];
        GetOamPosition(oamEntry, (u32 *) &xPosition, (u32 *) &yPosition);
        SetOamPosition(oamEntry, xPosition, rowY);
    }
    if (firstEntryIndex <= SETTING_LIST_ENTRY_IP_MODE) {
        GetOamPosition(gSettingListState.mList->mIpModeCellOamEntry, (u32 *) &xPosition, (u32 *) &yPosition);
        SetOamPosition(gSettingListState.mList->mIpModeCellOamEntry, xPosition,
                       firstRowY + (SETTING_LIST_ENTRY_IP_MODE - firstEntryIndex) * 0x1d);
    } else {
        gSettingListState.mList->mIpModeCellOamEntry->mAttr01 =
            (gSettingListState.mList->mIpModeCellOamEntry->mAttr01 & 0xfe00ff00) | 0x1000000;
    }
    if (firstEntryIndex >= SETTING_LIST_ENTRY_IP_MODE && firstEntryIndex <= SETTING_LIST_ENTRY_DNS_MODE) {
        GetOamPosition(gSettingListState.mList->mDnsModeCellOamEntry, (u32 *) &xPosition, (u32 *) &yPosition);
        SetOamPosition(gSettingListState.mList->mDnsModeCellOamEntry, xPosition,
                       firstRowY + (SETTING_LIST_ENTRY_DNS_MODE - firstEntryIndex) * 0x1d);
    } else {
        gSettingListState.mList->mDnsModeCellOamEntry->mAttr01 =
            (gSettingListState.mList->mDnsModeCellOamEntry->mAttr01 & 0xfe00ff00) | 0x1000000;
    }
    {
        struct SettingList *jb3List = gSettingListState.mList;
        jb3List->mBgOffsetPending = 1;
        return jb3List;
    }
}

const u8 gSettingListPaletteRows[4] = {6, 8, 7, 0};
const Rect gSettingListSelectionRects[6] = {{0xc8, 0x31, 0xe0, 0x4d}, {0xbc, 0x31, 0xe0, 0x4d},
                                            {0x8b, 0x31, 0xaf, 0x4d}, {0x82, 0x18, 0xee, 0x2c},
                                            {0x82, 0xa9, 0xee, 0xbd}, {2, 0xa9, 0x6e, 0xbd}};
const u8 gSettingListIdByEntryIndex[9] = {
    SETTING_LIST_ID_SSID,       SETTING_LIST_ID_WEP_KEY,   SETTING_LIST_ID_NONE,
    SETTING_LIST_ID_IP_ADDRESS, SETTING_LIST_ID_NETMASK,   SETTING_LIST_ID_GATEWAY,
    SETTING_LIST_ID_NONE,       SETTING_LIST_ID_DNS_FIRST, SETTING_LIST_ID_DNS_SECOND};
const Rect gSettingListFixedRects[3] = {{0x84, 0x1b, 0xfc, 0x2c}, {0x84, 0xac, 0xfc, 0xbd}, {4, 0xac, 0x7c, 0xbd}};
const u8 gSettingListBg2OffsetByEntry[9] = {0, 5, 2, 7, 4, 1, 6, 3};
const struct OriginSizeArray gSettingListCellRect = {{0xcc, 0x34, 0x1c, 0x18}};
const struct OriginSizeArray gSettingListRightButtonRect = {{0xc0, 0x34, 0x2c, 0x18}};
const struct OriginSizeArray gSettingListLeftButtonRect = {{0x8f, 0x34, 0x2c, 0x18}};

u32 GetSettingListHitId(void) {
    s32 entryIndex;
    s32 i;
    struct OriginSizeArray cellRect;

    if (!IsTouchPressedInRect(&gTouchScreenRect)) {
        return SETTING_LIST_ID_NONE;
    }
    entryIndex = FX_DivS32(gSettingListState.mScrollY, 0x1d);
    {
        cellRect = gSettingListCellRect;
        for (i = 0; i < 4; i++) {
            if (entryIndex != SETTING_LIST_ENTRY_IP_MODE && entryIndex != SETTING_LIST_ENTRY_DNS_MODE) {
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &cellRect)) {
                    return gSettingListIdByEntryIndex[entryIndex];
                }
            }
            cellRect.mOriginSize[1] += 0x1d;
            entryIndex++;
        }
    }
    entryIndex = FX_DivS32(gSettingListState.mScrollY, 0x1d);
    for (i = 0; i < 4; i++) {
        if (entryIndex == SETTING_LIST_ENTRY_IP_MODE) {
            {
                cellRect = gSettingListRightButtonRect;
                cellRect.mOriginSize[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &cellRect)) {
                    return SETTING_LIST_ID_IP_NONE;
                }
            }
            {
                cellRect = gSettingListLeftButtonRect;
                cellRect.mOriginSize[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &cellRect)) {
                    return SETTING_LIST_ID_IP_NOT_NONE;
                }
            }
            break;
        }
        entryIndex++;
    }
    entryIndex = FX_DivS32(gSettingListState.mScrollY, 0x1d);
    for (i = 0; i < 4; i++) {
        if (entryIndex == SETTING_LIST_ENTRY_DNS_MODE) {
            {
                cellRect = gSettingListRightButtonRect;
                cellRect.mOriginSize[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &cellRect)) {
                    return SETTING_LIST_ID_DNS_NONE;
                }
            }
            {
                cellRect = gSettingListLeftButtonRect;
                cellRect.mOriginSize[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &cellRect)) {
                    return SETTING_LIST_ID_DNS_NOT_NONE;
                }
            }
            break;
        }
        entryIndex++;
    }
    for (i = 0; i < 3; i++) {
        if (IsTouchPressedInRect(&gSettingListFixedRects[i])) {
            return i + SETTING_LIST_ID_CONNECT;
        }
    }
    return SETTING_LIST_ID_NONE;
}

s32 GetSettingListRowOfEntryIndex(s32 entryIndex) {
    s32 firstEntryIndex;
    s32 row;

    firstEntryIndex = FX_DivS32(gSettingListState.mScrollY, 0x1d);
    row = 0;
    do {
        if (firstEntryIndex == entryIndex) {
            return row;
        }
        row++;
        firstEntryIndex++;
    } while (row < 4);
    return -1;
}

s32 GetSettingListEntryIndexOfRow(s32 row) {
    s32 entryIndex = FX_DivS32(gSettingListState.mScrollY, 0x1d);
    entryIndex += row;
    return entryIndex;
}

void AdvanceSettingListScrollYDecrease(TaskEntry *taskEntry, void *arg) {
    s32 scrollRemainder;
    s32 scaledScrollY;

    DisableScrollBarInput();
    ReleaseSelectionObjectSlots();
    if (gSettingListState.mScrollY > 6) {
        gSettingListState.mScrollY -= 6;
    } else {
        gSettingListState.mScrollY = 0;
    }
    scrollRemainder = FX_ModS32(gSettingListState.mScrollY, 0x1d);
    if (scrollRemainder == 0x17) {
        RefreshSettingList();
        return;
    }
    if (scrollRemainder > 0x17) {
        gSettingListState.mScrollY += 0x1d - scrollRemainder;
        scrollRemainder = 0;
    }
    RefreshSettingListRowPositions();
    if (scrollRemainder != 0) {
        return;
    }
    scaledScrollY = gSettingListState.mScrollY * SCROLL_BAR_OFFSET_MAX_LARGE;
    PlaceScrollBarWrapper(scaledScrollY / 0x91);
    EnableScrollBarInput();
    SetSettingListSelectedIdFromRow();
    gSettingListState.mList->mScrollTask = NULL;
    RequestTaskRemoval(TASK_LIST_MAIN, taskEntry);
}

void AdvanceSettingListScrollYIncrease(TaskEntry *taskEntry, void *arg) {
    s32 scrollRemainder;
    s32 scaledScrollY;

    DisableScrollBarInput();
    ReleaseSelectionObjectSlots();
    gSettingListState.mScrollY = gSettingListState.mScrollY + 6;
    scrollRemainder = FX_ModS32(gSettingListState.mScrollY, 0x1d);
    if (scrollRemainder >= 6) {
        RefreshSettingListRowPositions();
        return;
    }
    gSettingListState.mScrollY = gSettingListState.mScrollY - scrollRemainder;
    RefreshSettingList();
    scaledScrollY = gSettingListState.mScrollY * SCROLL_BAR_OFFSET_MAX_LARGE;
    PlaceScrollBarWrapper(scaledScrollY / 0x91);
    EnableScrollBarInput();
    SetSettingListSelectedIdFromRow();
    gSettingListState.mList->mScrollTask = NULL;
    RequestTaskRemoval(TASK_LIST_MAIN, taskEntry);
}

void WriteSettingListBgOffset(void) {
    s32 firstEntryIndex;
    s32 bgOffsetY;

    if (gSettingListState.mList->mBgOffsetPending == 0) {
        return;
    }
    firstEntryIndex = FX_DivS32(gSettingListState.mScrollY, 0x1d);
    bgOffsetY = FX_ModS32(gSettingListState.mScrollY, 0x1d) - 0x33;
    firstEntryIndex = gSettingListBg2OffsetByEntry[firstEntryIndex];
    reg_G2_BG0OFS = (bgOffsetY << 0x10) & 0x1ff0000;
    reg_G2_BG2OFS = ((bgOffsetY + firstEntryIndex) << 0x10) & 0x1ff0000;
    gSettingListState.mList->mBgOffsetPending = 0;
}

void PlaceSettingListSelectionPair(void) {
    u8 selectionRectIndices[14] = {0, 0, 1, 2, 0, 0, 0, 1, 2, 0, 0, 3, 4, 5};
    s32 rectIndex = selectionRectIndices[gSettingListState.mSelectedId];

    if (rectIndex >= 3) {
        PlaceSelectionPair(3, gSettingListSelectionRects[rectIndex].mX, gSettingListSelectionRects[rectIndex].mRight,
                           gSettingListSelectionRects[rectIndex].mY);
    } else {
        Rect selectionRect = gSettingListSelectionRects[rectIndex];

        selectionRect.mY += gSettingListState.mSelectedRow * 0x1d;
        PlaceSelectionPair(1, selectionRect.mX, selectionRect.mRight, selectionRect.mY);
    }
}

void SetSettingListSelectedIdFromRow(void) {
    ApWorkCopy *record;
    s32 entryIndex;

    if ((u32) ((gSettingListState.mSelectedId + 0xf5) & 0xff) <= 2) {
        PlaceSettingListSelectionPair();
        return;
    }
    record = GetApWorkCopy();
    entryIndex = gSettingListState.mSelectedRow + FX_DivS32(gSettingListState.mScrollY, 0x1d);
    switch (entryIndex) {
        case SETTING_LIST_ENTRY_IP_MODE:
            if (record->mIpNone != 0) {
                gSettingListState.mSelectedId = SETTING_LIST_ID_IP_NONE;
            } else {
                gSettingListState.mSelectedId = SETTING_LIST_ID_IP_NOT_NONE;
            }
            break;
        case SETTING_LIST_ENTRY_DNS_MODE:
            if (record->mDnsNone != 0) {
                gSettingListState.mSelectedId = SETTING_LIST_ID_DNS_NONE;
            } else {
                gSettingListState.mSelectedId = SETTING_LIST_ID_DNS_NOT_NONE;
            }
            break;
        default:
            gSettingListState.mSelectedId = gSettingListIdByEntryIndex[entryIndex];
            break;
    }
    PlaceSettingListSelectionPair();
}

void SetSettingListSelectedId(u32 listId) {
    gSettingListState.mSelectedId = listId;
    gSettingListState.mSelectedRow = GetSettingListRowOfEntryIndex(gSettingListEntryIndexById[listId]);
    PlaceSettingListSelectionPair();
}

void MoveSettingListSelection(s32 direction) {
    ApWorkCopy *record;
    s32 moveResult;
    s32 selectedId;
    s32 ipNone;

    record = GetApWorkCopy();
    moveResult = 0;
    selectedId = gSettingListState.mSelectedId;
    if (selectedId == SETTING_LIST_ID_DNS_NOT_NONE) {
        ipNone = record->mIpNone;
        if (ipNone == 0 && (direction == 0 || direction == 2)) {
            return;
        }
    }
    switch (selectedId) {
        case SETTING_LIST_ID_SSID:
            if (direction == 1) {
                gSettingListState.mSelectedId = SETTING_LIST_ID_CONNECT;
            } else if (direction != 3) {
                moveResult = 2;
            } else {
                gSettingListState.mSelectedRow = gSettingListState.mSelectedRow + 1;
            }
            break;
        case SETTING_LIST_ID_DNS_SECOND:
            if (direction == 1) {
                gSettingListState.mSelectedRow = gSettingListState.mSelectedRow - 1;
            } else if (direction != 3) {
                moveResult = 2;
            } else {
                gSettingListState.mSelectedId = gSettingListState.mList->mReturnId;
            }
            break;
        case SETTING_LIST_ID_CONNECT:
            if (direction == 1) {
                if (gSettingListState.mList->mKeyLimitSoundPlayed != 0) {
                    return;
                }
                StartSoundSeq(SOUND_SEQ_ERROR);
                gSettingListState.mList->mKeyLimitSoundPlayed = 1;
                return;
            }
            if (direction != 3) {
                moveResult = 2;
            } else {
                gSettingListState.mSelectedId = SETTING_LIST_ID_SSID;
                gSettingListState.mSelectedRow = 0;
                gSettingListState.mScrollY = 0;
                RefreshSettingList();
                PlaceScrollBarWrapper(0);
            }
            break;
        case SETTING_LIST_ID_SAVE:
        case SETTING_LIST_ID_BACK:
            gSettingListState.mList->mReturnId = selectedId;
            if (direction == 1) {
                gSettingListState.mSelectedId = SETTING_LIST_ID_DNS_SECOND;
                gSettingListState.mSelectedRow = 3;
                gSettingListState.mScrollY = 0x91;
                RefreshSettingList();
                PlaceScrollBarWrapper(SCROLL_BAR_OFFSET_MAX_LARGE);
            } else {
                if (direction == 3) {
                    if (gSettingListState.mList->mKeyLimitSoundPlayed != 0) {
                        return;
                    }
                    StartSoundSeq(SOUND_SEQ_ERROR);
                    gSettingListState.mList->mKeyLimitSoundPlayed = 1;
                    return;
                }
                if (selectedId == SETTING_LIST_ID_SAVE) {
                    gSettingListState.mSelectedId = SETTING_LIST_ID_BACK;
                } else {
                    gSettingListState.mSelectedId = SETTING_LIST_ID_SAVE;
                }
            }
            break;
        default:
            if (direction == 1) {
                if (gSettingListState.mSelectedRow != 0) {
                    gSettingListState.mSelectedRow--;
                } else {
                    StartSoundSeq(SOUND_SEQ_SCROLL);
                    gSettingListState.mList->mScrollTask =
                        AddTask(TASK_LIST_MAIN, AdvanceSettingListScrollYDecrease, NULL, 0x78);
                    return;
                }
            } else if (direction == 3) {
                if (gSettingListState.mSelectedRow < 3) {
                    gSettingListState.mSelectedRow++;
                } else {
                    StartSoundSeq(SOUND_SEQ_SCROLL);
                    gSettingListState.mList->mScrollTask =
                        AddTask(TASK_LIST_MAIN, AdvanceSettingListScrollYIncrease, NULL, 0x78);
                    return;
                }
            } else {
                moveResult = 2;
                if (selectedId == SETTING_LIST_ID_IP_NONE) {
                    gSettingListState.mSelectedId = SETTING_LIST_ID_IP_NOT_NONE;
                } else if (selectedId == SETTING_LIST_ID_IP_NOT_NONE) {
                    gSettingListState.mSelectedId = moveResult;
                } else if (selectedId == SETTING_LIST_ID_DNS_NONE) {
                    gSettingListState.mSelectedId = SETTING_LIST_ID_DNS_NOT_NONE;
                } else if (selectedId == SETTING_LIST_ID_DNS_NOT_NONE) {
                    gSettingListState.mSelectedId = SETTING_LIST_ID_DNS_NONE;
                } else {
                    break;
                }
                StartSoundSeq(SOUND_SEQ_CURSOR);
                PlaceSettingListSelectionPair();
            }
            break;
    }
    if (moveResult == 2) {
        return;
    }
    StartSoundSeq(SOUND_SEQ_CURSOR);
    if (moveResult != 0) {
        return;
    }
    SetSettingListSelectedIdFromRow();
}

TaskEntry *RequestSettingListPaletteRowCopy(void) {
    s32 paletteRow;

    paletteRow = gSettingListPaletteRows[gSettingListState.mSelectedId - SETTING_LIST_ID_CONNECT];
    return RequestBgPaletteRowCopy(gSettingListState.mList->mYbBgStep21Ncl, paletteRow, paletteRow);
}

void AdvanceSettingListIdTimers(void) {
    s32 timerIndex;

    for (timerIndex = 0; timerIndex < 4; timerIndex++) {
        if (gSettingListState.mList->mIdTimer[timerIndex] != 0) {
            gSettingListState.mList->mIdTimer[timerIndex]--;
            if (gSettingListState.mList->mIdTimer[timerIndex] == 0) {
                RefreshSettingList();
            }
        }
    }
}

void StartSettingListIdTimer(void) {
    s32 i;
    u8 timerIds[4] = {SETTING_LIST_ID_IP_NONE, SETTING_LIST_ID_IP_NOT_NONE, SETTING_LIST_ID_DNS_NONE,
                      SETTING_LIST_ID_DNS_NOT_NONE};

    for (i = 0; i < 4; i++) {
        if (gSettingListState.mSelectedId == timerIds[i]) {
            gSettingListState.mList->mIdTimer[i] = SETTING_LIST_ID_PRESSED_FRAMES;
            if (i & 1) {
                gSettingListState.mList->mIdTimer[i - 1] = 0;
                return;
            }
            gSettingListState.mList->mIdTimer[i + 1] = 0;
            return;
        }
    }
}

BOOL IsSettingListRecordValid(void) {
    ApWorkCopy *record;
    record = GetApWorkCopy();
    if (record->mEntry.mSsids[0][0] == 0) {
        return FALSE;
    }
    if (record->mDnsNone == 0) {
        if (DWC_BACKUPlCheckAddress(record->mEntry.mDns) == 0 &&
            DWC_BACKUPlCheckAddress(&record->mEntry.mDns[4]) == FALSE) {
            return FALSE;
        }
    }
    if (record->mIpNone == 0) {
        if (DWC_BACKUPlCheckAddress(record->mEntry.mIp) == FALSE) {
            return FALSE;
        }
        if (DWC_BACKUPlCheckAddress(record->mEntry.mGateway) == FALSE) {
            return FALSE;
        }
        if (DWC_BACKUPlCheckIp(record->mEntry.mIp, record->mNetmask) == FALSE) {
            return FALSE;
        }
    }
    return TRUE;
}

void UpdateSettingListMessageResult(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(SOUND_SEQ_DECIDE);
    CloseMessageBox();
    RequestBgPaletteCopy(gSettingListState.mList->mYbBgStep2Ncl);
    SetUpdateFunction(UpdateSettingListMessageClose);
}

void UpdateSettingListMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        SetUpdateFunction(UpdateSettingList);
    }
}

void SetSettingListMode(u8 mode) {
    gSettingListState.mMode = mode;
}
