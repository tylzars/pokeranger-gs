#include "code_02076f0c.h"
#include "ov004/code_022983fc.h"
#include "ov004/jb3_list.h"
#include "ov004/scroll_bar.h"
#include "ov004/ap_screen.h"
#include "ov004/ap_store.h"
#include "ov004/application.h"
#include "ov004/bg2_scr_buffer.h"
#include "ov004/blend_brightness_fade.h"
#include "ov004/code_0228d8e4.h"
#include "ov004/code_0228f544.h"
#include "ov004/code_0228f5a4.h"
#include "ov004/code_0228f694.h"
#include "ov004/code_0228f6fc.h"
#include "ov004/code_02298698.h"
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
#include "code_0208e2dc.h"
#include "code_022745c8.h"
#include "code_0227467c.h"
#include "code_022746e0.h"
#include "code_020724c8.h"
#include "code_02075988.h"
#include "vram_load_2d_graphics.h"
#include "code_02079d64.h"
#include "code_0226d5b8.h"
#include "gx_inlines.h"
#include "ov004/sound_seqs.h"
#include "ov004/wifi_messages.h"

const s8 gJb3ListDigitColumns[8] = {-1, 0x23, 0x27, -1, 0x23, 0x2f, -1, 0};

void CreateJb3List(void) {
    ApWorkCopy *record;
    struct Jb3List *jb3List;
    s32 scaledScrollY;
    s32 screen;
    s32 setType;
    OamEntry *aossOamEntry;
    OamEntry *exchangedOamEntry;

    record = GetApWorkCopy();
    jb3List = (struct Jb3List *) AllocZeroedExpHeapBlock(sizeof(*jb3List), 4);
    gJb3ListState.mList = jb3List;
    jb3List->mDnsNoneCopy = record->mDnsNone;
    gJb3ListState.mList->mReturnId = JB3_ID_SAVE;
    ResetJb3ListScrollAndSelection();
    LoadJb3ListFilesAndSetBgCnt();
    if (gJb3ListState.mMode == 0) {
        ShowSubScreenMessage(WIFI_MSG_MANUAL_SETTINGS_LISTED, gJb3ListDigitColumns[GetLanguageIndex()],
                             record->mEntryIndex + 1);
    } else {
        ShowSubScreenMessage(WIFI_MSG_TAP_EDIT_OR_TEST, -1, 0);
    }
    CreateObjectsForMenuPair(1);
    LoadHlListScr();
    scaledScrollY = gJb3ListState.mScrollY * SCROLL_BAR_OFFSET_MAX_LARGE;
    CreateScrollBar(2, 0x55, 0xf1, 0x41, scaledScrollY / 0x91);
    gJb3ListState.mList->mBgTextCanvas = InitBgTextCanvas(0, 1);
    screen = 0;
    for (s32 cellIndex = 0; cellIndex < 7; cellIndex++) {
        (&gJb3ListState.mList->mFirstCellOamEntry)[cellIndex] = CreateOamEntryFromNceImage(screen, 0x29);
    }
    setType = record->mEntry.mSetType;
    switch (setType) {
        case 1:
            gJb3ListState.mList->mSetTypeOamEntry = CreateOamEntryFromNceImage(0, 0x50);
            aossOamEntry = gJb3ListState.mList->mSetTypeOamEntry;
            aossOamEntry->mAttr2 = (aossOamEntry->mAttr2 & ~0xc00) | 0xc00;
            break;
        case AP_SET_TYPE_EXCHANGED:
            gJb3ListState.mList->mSetTypeOamEntry = CreateOamEntryFromNceImage(0, 0x51);
            exchangedOamEntry = gJb3ListState.mList->mSetTypeOamEntry;
            exchangedOamEntry->mAttr2 = (exchangedOamEntry->mAttr2 & ~0xc00) | 0xc00;
            break;
    }
    gJb3ListState.mList->mBgOffsetTask = AddTask(TASK_LIST_VBLANK, (TaskCallback) WriteJb3ListBgOffset, NULL, 0x6e);
    gJb3ListState.mList->mIdTimerTask = AddTask(TASK_LIST_MAIN, (TaskCallback) AdvanceJb3ListIdTimers, NULL, 0x78);
    RefreshJb3List();
    PlaceJb3ListSelectionPair();
    SetUpdateFunction(StartJb3ListFadeIn);
}

void LoadJb3ListFilesAndSetBgCnt(void) {
    char jb3ListBackNscName[] = "char/jb3ListBack.nsc.l";
    char ybBgStep2NclName[] = "char/ybBgStep2.ncl.l";
    char ybBgStep21NclName[] = "char/ybBgStep21.ncl.l";

    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0x218 | 0xc00;
    LoadFileToVram("char/ybObjKb.ncl.l", GX_LoadOBJPltt);
    LoadFileToVram("char/jbBgStep2.ncg.l", GX_LoadBG3Char);
    LoadFileToVram("char/jbBgStep21.ncg.l", GX_LoadBG2Char);
    LoadFileToVram(ybBgStep2NclName, GX_LoadBGPltt);
    LoadFileToVram("char/jb3List.nsc.l", GX_LoadBG3Scr);
    gJb3ListState.mList->mJb3ListBackNsc = (u8 *) LoadFile(BuildFilePathWithLanguage(jb3ListBackNscName), NULL, 4);
    CreateBg2ScrBuffer(gJb3ListState.mList->mJb3ListBackNsc);
    RequestBg2ScrUpload();
    gJb3ListState.mList->mYbBgStep2Ncl = LoadFile(BuildFilePathWithLanguage(ybBgStep2NclName), NULL, 4);
    gJb3ListState.mList->mYbBgStep21Ncl = LoadFile(BuildFilePathWithLanguage(ybBgStep21NclName), NULL, 4);
    reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | 3;
    reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | 3;
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | 2;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | 3;
    reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | 2;
}

void ResetJb3ListScrollAndSelection(void) {
    s32 secondaryPairSecond;

    GetApWorkCopy();
    GetSecondaryMenuPair(NULL, &secondaryPairSecond);
    if (secondaryPairSecond) {
        return;
    }
    gJb3ListState.mScrollY = 0;
    gJb3ListState.mSelectedId = JB3_ID_SSID;
    gJb3ListState.mSelectedRow = 0;
}

void StartJb3ListFadeIn(void) {
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
    StartBlendBrightnessFade(BLEND_FADE_KIND_IN_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                             GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ, 8);
    CombineDispcntBits(1, GX_PLANEMASK_BG0);
    CombineDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    SetUpdateFunction(UpdateJb3ListFadeIn);
}

void UpdateJb3ListFadeIn(void) {
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) == 0 &&
        IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) == 0) {
        SetUpdateFunction(UpdateJb3List);
    }
}

void UpdateJb3List(void) {
    UpdateJb3ListInput();
    UpdateJb3ListScrollInput();
}

void UpdateJb3ListInput(void) {
    if (gJb3ListState.mList->mScrollTask != NULL || gJb3ListState.mList->mScrollBarDragging != 0) {
        return;
    }
    if (UpdateJb3ListHit()) {
        return;
    }
    if (AreKeysPressed(PAD_KEY_A)) {
        StartJb3ListIdAction(gJb3ListState.mSelectedId);
        return;
    }
    if (AreKeysPressed(PAD_KEY_B)) {
        StartSoundSeq(SOUND_SEQ_CANCEL);
        gJb3ListState.mList->mChosenId = JB3_ID_BACK;
        SetUpdateFunction(StartJb3ListClose);
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_L)) {
        if (gJb3ListState.mScrollY == 0x91) {
            if (gJb3ListState.mList->mKeyLimitSoundPlayed != 0) {
                return;
            }
            StartSoundSeq(SOUND_SEQ_ERROR);
            gJb3ListState.mList->mKeyLimitSoundPlayed = 1;
            return;
        }
        StartSoundSeq(SOUND_SEQ_SCROLL);
        gJb3ListState.mList->mScrollTask = AddTask(TASK_LIST_MAIN, AdvanceJb3ListScrollYIncrease, NULL, 0x78);
        return;
    }
    if (AreKeysReleased(PAD_KEY_L)) {
        gJb3ListState.mList->mKeyLimitSoundPlayed = 0;
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_R)) {
        if (gJb3ListState.mScrollY == 0) {
            if (gJb3ListState.mList->mKeyLimitSoundPlayed != 0) {
                return;
            }
            StartSoundSeq(SOUND_SEQ_ERROR);
            gJb3ListState.mList->mKeyLimitSoundPlayed = 1;
            return;
        }
        StartSoundSeq(SOUND_SEQ_SCROLL);
        gJb3ListState.mList->mScrollTask = AddTask(TASK_LIST_MAIN, AdvanceJb3ListScrollYDecrease, NULL, 0x78);
        return;
    }
    if (AreKeysReleased(PAD_KEY_R)) {
        gJb3ListState.mList->mKeyLimitSoundPlayed = 0;
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_UP)) {
        MoveJb3ListSelection(1);
        return;
    }
    if (AreKeysReleased(PAD_KEY_DIRECTION_UP)) {
        gJb3ListState.mList->mKeyLimitSoundPlayed = 0;
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_DOWN)) {
        MoveJb3ListSelection(3);
        return;
    }
    if (AreKeysReleased(PAD_KEY_DIRECTION_DOWN)) {
        gJb3ListState.mList->mKeyLimitSoundPlayed = 0;
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_LEFT)) {
        MoveJb3ListSelection(0);
        return;
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_RIGHT)) {
        MoveJb3ListSelection(2);
    }
}

struct Jb3ListState gJb3ListState;

BOOL UpdateJb3ListHit(void) {
    int hitId;
    int idEnabled;
    GetApWorkCopy();
    hitId = GetJb3ListHitId();
    if (hitId == JB3_ID_NONE) {
        return FALSE;
    }
    idEnabled = IsJb3ListIdEnabled(hitId);
    if (idEnabled == 0) {
        StartSoundSeq(SOUND_SEQ_ERROR);
        return TRUE;
    }
    SetJb3ListSelectedId(hitId);
    switch (hitId) {
        case JB3_ID_IP_NONE:
        case JB3_ID_IP_NOT_NONE:
        case JB3_ID_DNS_NONE:
        case JB3_ID_DNS_NOT_NONE:
            StartJb3ListIdTimer();
    }
    StartJb3ListIdAction(hitId);
    return TRUE;
}

const u8 gJb3ListEntryIndexById[11] = {JB3_ENTRY_SSID,      JB3_ENTRY_WEP_KEY,    JB3_ENTRY_IP_MODE,
                                       JB3_ENTRY_IP_MODE,   JB3_ENTRY_IP_ADDRESS, JB3_ENTRY_NETMASK,
                                       JB3_ENTRY_GATEWAY,   JB3_ENTRY_DNS_MODE,   JB3_ENTRY_DNS_MODE,
                                       JB3_ENTRY_DNS_FIRST, JB3_ENTRY_DNS_SECOND};

void StartJb3ListIdAction(u32 listId) {
    if (!IsJb3ListIdEnabled(listId)) {
        StartSoundSeq(SOUND_SEQ_ERROR);
        return;
    }
    switch (listId) {
        case JB3_ID_IP_NONE:
        case JB3_ID_IP_NOT_NONE:
            StartSoundSeq(SOUND_SEQ_DECIDE);
            SetJb3ListIpNone(((listId - JB3_ID_IP_NONE) ^ 1) != 0);
            return;
        case JB3_ID_DNS_NONE:
        case JB3_ID_DNS_NOT_NONE:
            StartSoundSeq(SOUND_SEQ_DECIDE);
            SetJb3ListDnsNone(((listId - JB3_ID_DNS_NONE) ^ 1) != 0);
            return;
    }
    gJb3ListState.mList->mChosenId = listId;
    if (listId == JB3_ID_CONNECT || listId == JB3_ID_SAVE) {
        RequestJb3ListPaletteRowCopy();
        if (!IsJb3ListRecordValid()) {
            StartSoundSeq(SOUND_SEQ_ERROR);
            CreateMessageBox(WIFI_MSG_INVALID_SETTINGS, 1, 1, -1, 0);
            SetUpdateFunction(UpdateJb3ListMessageResult);
            return;
        }
        if (listId == JB3_ID_CONNECT) {
            StartSoundSeq(SOUND_SEQ_DECIDE);
        } else {
            StartSoundSeq(SOUND_SEQ_CONFIRM);
        }
    } else if (listId == JB3_ID_BACK) {
        RequestJb3ListPaletteRowCopy();
        StartSoundSeq(SOUND_SEQ_CANCEL);
    } else {
        StartSoundSeq(SOUND_SEQ_DECIDE);
        SetupJb3ListCell(0, 1, GetJb3ListRowOfEntryIndex(gJb3ListEntryIndexById[listId]));
        RefreshJb3ListRowPositions();
    }
    DisableScrollBarInput();
    SetUpdateFunction(StartJb3ListClose);
}

void SetJb3ListIpNone(s32 newValue) {
    ApWorkCopy *record;
    s32 newDnsNone;

    record = GetApWorkCopy();
    if (record->mIpNone == newValue) {
        return;
    }
    if (newValue != 0) {
        newDnsNone = gJb3ListState.mList->mDnsNoneCopy != 0;
    } else {
        newDnsNone = 0;
        gJb3ListState.mList->mDnsNoneCopy = record->mDnsNone;
    }
    SetApWorkIpNone(newValue);
    SetApWorkDnsNone(newDnsNone);
    RefreshJb3List();
}

void SetJb3ListDnsNone(s32 newValue) {
    s32 dnsNone;

    dnsNone = GetApWorkCopy()->mDnsNone;
    if (dnsNone == newValue) {
        return;
    }
    gJb3ListState.mList->mDnsNoneCopy = newValue;
    SetApWorkDnsNone(newValue);
    RefreshJb3List();
}

void UpdateJb3ListScrollInput(void) {
    struct Jb3List *jb3List;
    s32 scrollTimer;
    s32 scrollEvent;
    s32 draggedScaledOffset;
    s32 settledScaledOffset;
    s32 scrollRemainder;

    jb3List = gJb3ListState.mList;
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
            gJb3ListState.mList->mScrollBarDragging = 1;
            break;
        case SCROLL_BAR_EVENT_THUMB_DRAGGED:
            if (gJb3ListState.mList->mScrollTimer != 0) {
                break;
            }
            ReleaseSelectionObjectSlots();
            draggedScaledOffset = GetScrollBarOffset() * 0x91;
            gJb3ListState.mScrollY = draggedScaledOffset / SCROLL_BAR_OFFSET_MAX_LARGE;
            RefreshJb3List();
            gJb3ListState.mList->mScrollTimer = JB3_LIST_SCROLL_TIMER_FRAMES;
            break;
        case SCROLL_BAR_EVENT_OFFSET_SETTLED:
            gJb3ListState.mList->mScrollBarDragging = 0;
            settledScaledOffset = GetScrollBarOffset() * 0x91;
            gJb3ListState.mScrollY = settledScaledOffset / SCROLL_BAR_OFFSET_MAX_LARGE;
            StartSoundSeq(SOUND_SEQ_SCROLL);
            RefreshJb3List();
            scrollRemainder = FX_ModS32(gJb3ListState.mScrollY, 0x1d);
            if (scrollRemainder == 0) {
                SetJb3ListSelectedIdFromRow();
                break;
            }
            if (scrollRemainder < 0x10) {
                gJb3ListState.mList->mScrollTask = AddTask(TASK_LIST_MAIN, AdvanceJb3ListScrollYDecrease, NULL, 0x78);
                break;
            }
            gJb3ListState.mList->mScrollTask = AddTask(TASK_LIST_MAIN, AdvanceJb3ListScrollYIncrease, NULL, 0x78);
            break;
        case SCROLL_BAR_EVENT_ARROW_UP_PRESSED:
            if (gJb3ListState.mScrollY == 0) {
                if (gJb3ListState.mList->mScrollBarLimitSoundPlayed != 0) {
                    break;
                }
                StartSoundSeq(SOUND_SEQ_ERROR);
                gJb3ListState.mList->mScrollBarLimitSoundPlayed = 1;
                break;
            }
            StartSoundSeq(SOUND_SEQ_SCROLL);
            gJb3ListState.mList->mScrollTask = AddTask(TASK_LIST_MAIN, AdvanceJb3ListScrollYDecrease, NULL, 0x78);
            break;
        case SCROLL_BAR_EVENT_ARROW_DOWN_PRESSED:
            if (gJb3ListState.mScrollY == 0x91) {
                if (gJb3ListState.mList->mScrollBarLimitSoundPlayed != 0) {
                    break;
                }
                StartSoundSeq(SOUND_SEQ_ERROR);
                gJb3ListState.mList->mScrollBarLimitSoundPlayed = 1;
                break;
            }
            StartSoundSeq(SOUND_SEQ_SCROLL);
            gJb3ListState.mList->mScrollTask = AddTask(TASK_LIST_MAIN, AdvanceJb3ListScrollYIncrease, NULL, 0x78);
            break;
        case SCROLL_BAR_EVENT_ARROW_UP_RELEASED:
        case SCROLL_BAR_EVENT_ARROW_DOWN_RELEASED:
            gJb3ListState.mList->mScrollBarLimitSoundPlayed = 0;
            break;
    }
}

void StartJb3ListClose(void) {
    DisableScrollBarInput();
    StartBlendBrightnessFadeWait(8);
    SetUpdateFunction(UpdateJb3ListFadeOut);
}

void UpdateJb3ListFadeOut(void) {
    int fadeSlotBusy;
    fadeSlotBusy = IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB);
    if (fadeSlotBusy == 0) {
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_SUB, GX_PLANEMASK_BG0, 8);
        StartBlendBrightnessFade(BLEND_FADE_KIND_OUT_BRIGHT, BLEND_FADE_SCREEN_MAIN,
                                 GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ, 8);
        SetUpdateFunction(UpdateJb3ListRelease);
    }
}

const u16 gJb3ListBackNscOffsets[9] = {0, 0x60, 0xe0, 0x140, 0x1c0, 0x240, 0x2a0, 0x320, 0x3a0};

void UpdateJb3ListRelease(void) {
    s32 i;
    ApWorkCopy *record;
    s32 chosenId;

    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_SUB) != 0) {
        return;
    }
    if (IsBlendBrightnessFadeSlotBusy(BLEND_FADE_SCREEN_MAIN) != 0) {
        return;
    }
    RemoveTaskEntryWrapper(TASK_LIST_MAIN, gJb3ListState.mList->mIdTimerTask);
    RemoveTaskEntryWrapper(TASK_LIST_VBLANK, gJb3ListState.mList->mBgOffsetTask);
    for (i = 0; i < 7; i++) {
        DeleteOamEntry((&gJb3ListState.mList->mFirstCellOamEntry)[i]);
    }
    if (gJb3ListState.mList->mSetTypeOamEntry) {
        DeleteOamEntry(gJb3ListState.mList->mSetTypeOamEntry);
    }
    ReleaseScrollBar();
    ReleaseBgTextCanvasOfScreen(0);
    ReleaseSelectionObjectSlots();
    if (gJb3ListState.mList->mChosenId != JB3_ID_SAVE) {
        HideSubScreenMessage();
    }
    ReleaseBg2ScrBuffer();
    DeleteLoadedFile(gJb3ListState.mList->mJb3ListBackNsc);
    for (i = 0; i < 2; i++) {
        DeleteLoadedFile((&gJb3ListState.mList->mYbBgStep2Ncl)[i]);
    }
    LoadFileToVram("char/ybObjMain.ncl.l", GX_LoadOBJPltt);
    ClearDispcntBits(1, GX_PLANEMASK_BG0);
    ClearDispcntBits(0, GX_PLANEMASK_BG0 | GX_PLANEMASK_BG2 | GX_PLANEMASK_BG3 | GX_PLANEMASK_OBJ);
    reg_G2_BG0OFS = 0;
    reg_G2_BG2OFS = 0;
    reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | 0xe10;
    chosenId = gJb3ListState.mList->mChosenId;
    switch (chosenId) {
        case JB3_ID_SSID:
        case JB3_ID_WEP_KEY:
            SetSecondaryMenuPair(chosenId, 0);
            SetPrimaryMenuPair(2, 0);
            SetUpdateFunction(CreateEdit);
            break;
        case JB3_ID_IP_ADDRESS:
        case JB3_ID_NETMASK:
        case JB3_ID_GATEWAY:
        case JB3_ID_DNS_FIRST:
        case JB3_ID_DNS_SECOND:
            i = chosenId - JB3_ID_IP_ADDRESS;
            if ((u32) chosenId >= JB3_ID_DNS_FIRST) {
                i -= 2;
            }
            SetPrimaryMenuPair(2, 0);
            SetSecondaryMenuPair(i, 0);
            SetUpdateFunction(CreateEditAddr);
            break;
        case JB3_ID_CONNECT:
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
            SetSecondaryMenuPair(0, 0);
            SetUpdateFunction(SetupConnect);
            break;
        case JB3_ID_SAVE:
            SetPrimaryMenuPair(0, 0);
            SetUpdateFunction(SetupRecordSaved);
            break;
        case JB3_ID_BACK:
            if (gJb3ListState.mMode == 0) {
                SetPrimaryMenuPair(2, 1);
                SetUpdateFunction(CreateAp);
            } else {
                CopyApEntryToWorkCopy(GetApWorkCopy()->mEntryIndex);
                SetPrimaryMenuPair(0, 1);
                SetUpdateFunction(SetupWay);
            }
            break;
    }
    FreeExpHeapBlockAndClearPointer(&gJb3ListState.mList);
}

struct Jb3List *RefreshJb3List(void) {
    s32 firstEntryIndex;
    s32 entryIndex;
    s32 rowIndex;
    s32 cellRowIndex;

    firstEntryIndex = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
    ClearBgTextCanvas(gJb3ListState.mList->mBgTextCanvas, 0);
    entryIndex = firstEntryIndex;
    rowIndex = 0;
    do {
        PrintJb3ListEntryText(entryIndex, rowIndex);
        rowIndex++;
        entryIndex++;
    } while (rowIndex < 5);
    CopyBg2ScrBufferRect(gJb3ListState.mList->mJb3ListBackNsc + (gJb3ListBackNscOffsets[firstEntryIndex] << 1), 0, 0x1e,
                         0x13);
    cellRowIndex = 0;
    do {
        SetupJb3ListEntryCells(firstEntryIndex, cellRowIndex);
        cellRowIndex++;
        firstEntryIndex++;
    } while (cellRowIndex < 5);
    RequestBg2ScrUpload();
    RequestBgTextCanvasUpload(gJb3ListState.mList->mBgTextCanvas);
    return RefreshJb3ListRowPositions();
}

void PrintJb3ListEntryText(s32 entryIndex, s32 row) {
    ApWorkCopy *record;
    s32 wepMode;
    s32 starCount;
    u8 starText[36];

    record = GetApWorkCopy();
    switch (entryIndex) {
        case JB3_ENTRY_SSID:
            PrintJb3ListEntryString(record->mEntry.mSsids[0], row);
            return;
        case JB3_ENTRY_WEP_KEY:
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
            PrintJb3ListEntryString(starText, row);
            return;
        case JB3_ENTRY_IP_ADDRESS:
            if (record->mIpNone != 0) {
                return;
            }
            PrintJb3ListEntryBytes(record->mEntry.mIp, row);
            return;
        case JB3_ENTRY_NETMASK:
            if (record->mIpNone != 0) {
                return;
            }
            PrintJb3ListEntryBytes(record->mNetmask, row);
            return;
        case JB3_ENTRY_GATEWAY:
            if (record->mIpNone != 0) {
                return;
            }
            PrintJb3ListEntryBytes(record->mEntry.mGateway, row);
            return;
        case JB3_ENTRY_DNS_FIRST:
            if (record->mDnsNone != 0) {
                return;
            }
            PrintJb3ListEntryBytes(record->mEntry.mDns, row);
            return;
        case JB3_ENTRY_DNS_SECOND:
            if (record->mDnsNone != 0) {
                return;
            }
            PrintJb3ListEntryBytes(&record->mEntry.mDns[4], row);
            return;
        case JB3_ENTRY_IP_MODE:
        case JB3_ENTRY_DNS_MODE:
        default:
            return;
    }
}

s32 SetupJb3ListEntryCells(s32 entryIndex, s32 row) {
    struct Jb3List *dnsJb3List;
    s32 dnsSecondKind;
    s32 dnsSecondState;
    s32 secondKind;
    s32 secondState;
    struct Jb3List *ipJb3List;
    s32 cellState;
    s32 cellKind;
    ApWorkCopy *record;

    record = GetApWorkCopy();
    switch (entryIndex) {
        case JB3_ENTRY_SSID:
        case JB3_ENTRY_WEP_KEY:
            cellKind = 0;
            cellState = 0;
            if (IsJb3ListIdEnabled(cellKind) == FALSE) {
                cellState = 2;
            }
            break;
        case JB3_ENTRY_IP_MODE:
            secondState = 0;
            cellState = 0;
            if (record->mIpNone != 0) {
                cellKind = 1;
                secondKind = 4;
            } else {
                cellKind = 2;
                secondKind = 3;
            }
            ipJb3List = gJb3ListState.mList;
            if (ipJb3List->mIdTimer[0] != 0) {
                cellState = 1;
            }
            if (ipJb3List->mIdTimer[1] != 0) {
                secondState = 1;
            }
            SetupJb3ListCell(secondKind, secondState, row);
            break;
        case JB3_ENTRY_IP_ADDRESS:
        case JB3_ENTRY_NETMASK:
        case JB3_ENTRY_GATEWAY:
            cellKind = 0;
            cellState = record->mIpNone != 0 ? 2 : 0;
            break;
        case JB3_ENTRY_DNS_MODE:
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
            dnsJb3List = gJb3ListState.mList;
            if (dnsJb3List->mIdTimer[2] != 0) {
                cellState = 1;
            }
            if (dnsJb3List->mIdTimer[3] != 0) {
                dnsSecondState = 1;
            }
            SetupJb3ListCell(dnsSecondKind, dnsSecondState, row);
            break;
        case JB3_ENTRY_DNS_FIRST:
        case JB3_ENTRY_DNS_SECOND:
            cellKind = 0;
            cellState = record->mDnsNone != 0 ? 2 : 0;
            break;
        default:
            cellKind = 0;
            cellState = 2;
            break;
    }
    return SetupJb3ListCell(cellKind, cellState, row);
}

BOOL IsJb3ListIdEnabled(u32 listId) {
    ApWorkCopy *record;
    u32 enabled;
    record = GetApWorkCopy();
    enabled = 1;
    switch (listId) {
        case JB3_ID_DNS_NONE:
            if (record->mIpNone == 0) {
                enabled = 0;
            }
            break;
        case JB3_ID_SSID:
        case JB3_ID_WEP_KEY:
            if (record->mEntry.mSetType == AP_SET_TYPE_AOSS || record->mEntry.mSetType == AP_SET_TYPE_EXCHANGED) {
                enabled = 0;
            }
            break;
        case JB3_ID_IP_ADDRESS:
        case JB3_ID_NETMASK:
        case JB3_ID_GATEWAY:
            if (record->mIpNone != 0) {
                enabled = 0;
            }
            break;
        case JB3_ID_DNS_FIRST:
        case JB3_ID_DNS_SECOND:
            if (record->mDnsNone != 0) {
                enabled = 0;
            }
            break;
    }
    return enabled;
}

const u8 gJb3ListCellImageIds[5][3] = {
    {0, 0x29, 0x2c}, {0x52, 0x53, 0x30}, {0, 0x2a, 0x30}, {0x54, 0x55, 0}, {0, 0x2b, 0}};

s32 SetupJb3ListCell(s32 cellKind, s32 cellState, s32 row) {
    OamEntry **cellOamEntries;
    OamEntry **entryPointer;
    s32 imageId;
    OamEntry *hiddenOamEntry;
    s32 hiddenAttr01;
    OamEntry *oamEntry;
    OamEntry *priorityOamEntry;
    s32 attr2;
    u16 cellXPositions[5];

    cellOamEntries = &gJb3ListState.mList->mFirstCellOamEntry;
    cellXPositions[0] = 0xcc;
    cellXPositions[1] = 0xc0;
    cellXPositions[2] = 0xc0;
    cellXPositions[3] = 0x8f;
    cellXPositions[4] = 0x8f;
    entryPointer = &cellOamEntries[row];
    if ((u32) (cellKind - 1) <= 1) {
        entryPointer = GetJb3ListEntryIndexOfRow(row) == JB3_ENTRY_IP_MODE ? &gJb3ListState.mList->mIpModeCellOamEntry
                                                                           : &gJb3ListState.mList->mDnsModeCellOamEntry;
    }
    imageId = gJb3ListCellImageIds[cellKind][cellState];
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

void PrintJb3ListEntryString(u8 *bytes, s32 row) {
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
    DrawCharsCentered(gJb3ListState.mList->mBgTextCanvas, 0x48, yPosition, 2, 8, text, 1);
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
    DrawCharsCentered(gJb3ListState.mList->mBgTextCanvas, 0x48, yPosition + 0xc, 2, 8, text, 1);
}

void PrintJb3ListEntryBytes(u8 *bytes, s32 row) {
    u16 text[16];
    char narrowText[16];

    OS_SNPrintf(narrowText, 0x10, "%3d.%3d.%3d.%3d", bytes[0], bytes[1], bytes[2], bytes[3]);
    CopyNarrowToWideString(text, (u8 *) narrowText, 0x10);
    DrawCharsCentered(gJb3ListState.mList->mBgTextCanvas, 0x5f, row * 0x1d + 8, 2, 7, text, 1);
}

struct Jb3List *RefreshJb3ListRowPositions(void) {
    s32 firstEntryIndex;
    s32 firstRowY;
    s32 xPosition;
    s32 yPosition;
    s32 rowY;
    s32 rowIndex;

    firstEntryIndex = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
    firstRowY = 0x34 - FX_ModS32(gJb3ListState.mScrollY, 0x1d);
    if (gJb3ListState.mList->mSetTypeOamEntry != NULL) {
        if (firstEntryIndex == JB3_ENTRY_SSID) {
            xPosition = 0x26;
        } else {
            xPosition = 0x100;
        }
        SetOamPosition(gJb3ListState.mList->mSetTypeOamEntry, xPosition, firstRowY);
    }
    for (rowIndex = 0, rowY = firstRowY; rowIndex < 5; rowIndex++, rowY += 0x1d) {
        OamEntry *oamEntry = (&gJb3ListState.mList->mFirstCellOamEntry)[rowIndex];
        GetOamPosition(oamEntry, (u32 *) &xPosition, (u32 *) &yPosition);
        SetOamPosition(oamEntry, xPosition, rowY);
    }
    if (firstEntryIndex <= JB3_ENTRY_IP_MODE) {
        GetOamPosition(gJb3ListState.mList->mIpModeCellOamEntry, (u32 *) &xPosition, (u32 *) &yPosition);
        SetOamPosition(gJb3ListState.mList->mIpModeCellOamEntry, xPosition,
                       firstRowY + (JB3_ENTRY_IP_MODE - firstEntryIndex) * 0x1d);
    } else {
        gJb3ListState.mList->mIpModeCellOamEntry->mAttr01 =
            (gJb3ListState.mList->mIpModeCellOamEntry->mAttr01 & 0xfe00ff00) | 0x1000000;
    }
    if (firstEntryIndex >= JB3_ENTRY_IP_MODE && firstEntryIndex <= JB3_ENTRY_DNS_MODE) {
        GetOamPosition(gJb3ListState.mList->mDnsModeCellOamEntry, (u32 *) &xPosition, (u32 *) &yPosition);
        SetOamPosition(gJb3ListState.mList->mDnsModeCellOamEntry, xPosition,
                       firstRowY + (JB3_ENTRY_DNS_MODE - firstEntryIndex) * 0x1d);
    } else {
        gJb3ListState.mList->mDnsModeCellOamEntry->mAttr01 =
            (gJb3ListState.mList->mDnsModeCellOamEntry->mAttr01 & 0xfe00ff00) | 0x1000000;
    }
    {
        struct Jb3List *jb3List = gJb3ListState.mList;
        jb3List->mBgOffsetPending = 1;
        return jb3List;
    }
}

const u8 gJb3ListPaletteRows[4] = {6, 8, 7, 0};
const Rect gJb3ListSelectionRects[6] = {{0xc8, 0x31, 0xe0, 0x4d}, {0xbc, 0x31, 0xe0, 0x4d}, {0x8b, 0x31, 0xaf, 0x4d},
                                        {0x82, 0x18, 0xee, 0x2c}, {0x82, 0xa9, 0xee, 0xbd}, {2, 0xa9, 0x6e, 0xbd}};
const u8 gJb3ListIdByEntryIndex[9] = {JB3_ID_SSID,       JB3_ID_WEP_KEY,   JB3_ID_NONE,
                                      JB3_ID_IP_ADDRESS, JB3_ID_NETMASK,   JB3_ID_GATEWAY,
                                      JB3_ID_NONE,       JB3_ID_DNS_FIRST, JB3_ID_DNS_SECOND};
const Rect gJb3ListFixedRects[3] = {{0x84, 0x1b, 0xfc, 0x2c}, {0x84, 0xac, 0xfc, 0xbd}, {4, 0xac, 0x7c, 0xbd}};
const u8 gJb3ListBg2OffsetByEntry[9] = {0, 5, 2, 7, 4, 1, 6, 3};
const struct OriginSizeArray gJb3ListCellRect = {{0xcc, 0x34, 0x1c, 0x18}};
const struct OriginSizeArray gJb3ListRightButtonRect = {{0xc0, 0x34, 0x2c, 0x18}};
const struct OriginSizeArray gJb3ListLeftButtonRect = {{0x8f, 0x34, 0x2c, 0x18}};

u32 GetJb3ListHitId(void) {
    s32 entryIndex;
    s32 i;
    struct OriginSizeArray cellRect;

    if (!IsTouchPressedInRect(&gTouchScreenRect)) {
        return JB3_ID_NONE;
    }
    entryIndex = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
    {
        cellRect = gJb3ListCellRect;
        for (i = 0; i < 4; i++) {
            if (entryIndex != JB3_ENTRY_IP_MODE && entryIndex != JB3_ENTRY_DNS_MODE) {
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &cellRect)) {
                    return gJb3ListIdByEntryIndex[entryIndex];
                }
            }
            cellRect.mOriginSize[1] += 0x1d;
            entryIndex++;
        }
    }
    entryIndex = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
    for (i = 0; i < 4; i++) {
        if (entryIndex == JB3_ENTRY_IP_MODE) {
            {
                cellRect = gJb3ListRightButtonRect;
                cellRect.mOriginSize[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &cellRect)) {
                    return JB3_ID_IP_NONE;
                }
            }
            {
                cellRect = gJb3ListLeftButtonRect;
                cellRect.mOriginSize[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &cellRect)) {
                    return JB3_ID_IP_NOT_NONE;
                }
            }
            break;
        }
        entryIndex++;
    }
    entryIndex = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
    for (i = 0; i < 4; i++) {
        if (entryIndex == JB3_ENTRY_DNS_MODE) {
            {
                cellRect = gJb3ListRightButtonRect;
                cellRect.mOriginSize[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &cellRect)) {
                    return JB3_ID_DNS_NONE;
                }
            }
            {
                cellRect = gJb3ListLeftButtonRect;
                cellRect.mOriginSize[1] += i * 0x1d;
                if (IsTouchPressedInOriginSizeRect((OriginSizeRect *) &cellRect)) {
                    return JB3_ID_DNS_NOT_NONE;
                }
            }
            break;
        }
        entryIndex++;
    }
    for (i = 0; i < 3; i++) {
        if (IsTouchPressedInRect(&gJb3ListFixedRects[i])) {
            return i + JB3_ID_CONNECT;
        }
    }
    return JB3_ID_NONE;
}

s32 GetJb3ListRowOfEntryIndex(s32 entryIndex) {
    s32 firstEntryIndex;
    s32 row;

    firstEntryIndex = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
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

s32 GetJb3ListEntryIndexOfRow(s32 row) {
    s32 entryIndex = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
    entryIndex += row;
    return entryIndex;
}

void AdvanceJb3ListScrollYDecrease(TaskEntry *taskEntry, void *arg) {
    s32 scrollRemainder;
    s32 scaledScrollY;

    DisableScrollBarInput();
    ReleaseSelectionObjectSlots();
    if (gJb3ListState.mScrollY > 6) {
        gJb3ListState.mScrollY -= 6;
    } else {
        gJb3ListState.mScrollY = 0;
    }
    scrollRemainder = FX_ModS32(gJb3ListState.mScrollY, 0x1d);
    if (scrollRemainder == 0x17) {
        RefreshJb3List();
        return;
    }
    if (scrollRemainder > 0x17) {
        gJb3ListState.mScrollY += 0x1d - scrollRemainder;
        scrollRemainder = 0;
    }
    RefreshJb3ListRowPositions();
    if (scrollRemainder != 0) {
        return;
    }
    scaledScrollY = gJb3ListState.mScrollY * SCROLL_BAR_OFFSET_MAX_LARGE;
    PlaceScrollBarWrapper(scaledScrollY / 0x91);
    EnableScrollBarInput();
    SetJb3ListSelectedIdFromRow();
    gJb3ListState.mList->mScrollTask = NULL;
    RequestTaskRemoval(TASK_LIST_MAIN, taskEntry);
}

void AdvanceJb3ListScrollYIncrease(TaskEntry *taskEntry, void *arg) {
    s32 scrollRemainder;
    s32 scaledScrollY;

    DisableScrollBarInput();
    ReleaseSelectionObjectSlots();
    gJb3ListState.mScrollY = gJb3ListState.mScrollY + 6;
    scrollRemainder = FX_ModS32(gJb3ListState.mScrollY, 0x1d);
    if (scrollRemainder >= 6) {
        RefreshJb3ListRowPositions();
        return;
    }
    gJb3ListState.mScrollY = gJb3ListState.mScrollY - scrollRemainder;
    RefreshJb3List();
    scaledScrollY = gJb3ListState.mScrollY * SCROLL_BAR_OFFSET_MAX_LARGE;
    PlaceScrollBarWrapper(scaledScrollY / 0x91);
    EnableScrollBarInput();
    SetJb3ListSelectedIdFromRow();
    gJb3ListState.mList->mScrollTask = NULL;
    RequestTaskRemoval(TASK_LIST_MAIN, taskEntry);
}

void WriteJb3ListBgOffset(void) {
    s32 firstEntryIndex;
    s32 bgOffsetY;

    if (gJb3ListState.mList->mBgOffsetPending == 0) {
        return;
    }
    firstEntryIndex = FX_DivS32(gJb3ListState.mScrollY, 0x1d);
    bgOffsetY = FX_ModS32(gJb3ListState.mScrollY, 0x1d) - 0x33;
    firstEntryIndex = gJb3ListBg2OffsetByEntry[firstEntryIndex];
    reg_G2_BG0OFS = (bgOffsetY << 0x10) & 0x1ff0000;
    reg_G2_BG2OFS = ((bgOffsetY + firstEntryIndex) << 0x10) & 0x1ff0000;
    gJb3ListState.mList->mBgOffsetPending = 0;
}

void PlaceJb3ListSelectionPair(void) {
    u8 selectionRectIndices[14] = {0, 0, 1, 2, 0, 0, 0, 1, 2, 0, 0, 3, 4, 5};
    s32 rectIndex = selectionRectIndices[gJb3ListState.mSelectedId];

    if (rectIndex >= 3) {
        PlaceSelectionPair(3, gJb3ListSelectionRects[rectIndex].mX, gJb3ListSelectionRects[rectIndex].mRight,
                           gJb3ListSelectionRects[rectIndex].mY);
    } else {
        Rect selectionRect = gJb3ListSelectionRects[rectIndex];

        selectionRect.mY += gJb3ListState.mSelectedRow * 0x1d;
        PlaceSelectionPair(1, selectionRect.mX, selectionRect.mRight, selectionRect.mY);
    }
}

void SetJb3ListSelectedIdFromRow(void) {
    ApWorkCopy *record;
    s32 entryIndex;

    if ((u32) ((gJb3ListState.mSelectedId + 0xf5) & 0xff) <= 2) {
        PlaceJb3ListSelectionPair();
        return;
    }
    record = GetApWorkCopy();
    entryIndex = gJb3ListState.mSelectedRow + FX_DivS32(gJb3ListState.mScrollY, 0x1d);
    switch (entryIndex) {
        case JB3_ENTRY_IP_MODE:
            if (record->mIpNone != 0) {
                gJb3ListState.mSelectedId = JB3_ID_IP_NONE;
            } else {
                gJb3ListState.mSelectedId = JB3_ID_IP_NOT_NONE;
            }
            break;
        case JB3_ENTRY_DNS_MODE:
            if (record->mDnsNone != 0) {
                gJb3ListState.mSelectedId = JB3_ID_DNS_NONE;
            } else {
                gJb3ListState.mSelectedId = JB3_ID_DNS_NOT_NONE;
            }
            break;
        default:
            gJb3ListState.mSelectedId = gJb3ListIdByEntryIndex[entryIndex];
            break;
    }
    PlaceJb3ListSelectionPair();
}

void SetJb3ListSelectedId(u32 listId) {
    gJb3ListState.mSelectedId = listId;
    gJb3ListState.mSelectedRow = GetJb3ListRowOfEntryIndex(gJb3ListEntryIndexById[listId]);
    PlaceJb3ListSelectionPair();
}

void MoveJb3ListSelection(s32 direction) {
    ApWorkCopy *record;
    s32 moveResult;
    s32 selectedId;
    s32 ipNone;

    record = GetApWorkCopy();
    moveResult = 0;
    selectedId = gJb3ListState.mSelectedId;
    if (selectedId == JB3_ID_DNS_NOT_NONE) {
        ipNone = record->mIpNone;
        if (ipNone == 0 && (direction == 0 || direction == 2)) {
            return;
        }
    }
    switch (selectedId) {
        case JB3_ID_SSID:
            if (direction == 1) {
                gJb3ListState.mSelectedId = JB3_ID_CONNECT;
            } else if (direction != 3) {
                moveResult = 2;
            } else {
                gJb3ListState.mSelectedRow = gJb3ListState.mSelectedRow + 1;
            }
            break;
        case JB3_ID_DNS_SECOND:
            if (direction == 1) {
                gJb3ListState.mSelectedRow = gJb3ListState.mSelectedRow - 1;
            } else if (direction != 3) {
                moveResult = 2;
            } else {
                gJb3ListState.mSelectedId = gJb3ListState.mList->mReturnId;
            }
            break;
        case JB3_ID_CONNECT:
            if (direction == 1) {
                if (gJb3ListState.mList->mKeyLimitSoundPlayed != 0) {
                    return;
                }
                StartSoundSeq(SOUND_SEQ_ERROR);
                gJb3ListState.mList->mKeyLimitSoundPlayed = 1;
                return;
            }
            if (direction != 3) {
                moveResult = 2;
            } else {
                gJb3ListState.mSelectedId = JB3_ID_SSID;
                gJb3ListState.mSelectedRow = 0;
                gJb3ListState.mScrollY = 0;
                RefreshJb3List();
                PlaceScrollBarWrapper(0);
            }
            break;
        case JB3_ID_SAVE:
        case JB3_ID_BACK:
            gJb3ListState.mList->mReturnId = selectedId;
            if (direction == 1) {
                gJb3ListState.mSelectedId = JB3_ID_DNS_SECOND;
                gJb3ListState.mSelectedRow = 3;
                gJb3ListState.mScrollY = 0x91;
                RefreshJb3List();
                PlaceScrollBarWrapper(SCROLL_BAR_OFFSET_MAX_LARGE);
            } else {
                if (direction == 3) {
                    if (gJb3ListState.mList->mKeyLimitSoundPlayed != 0) {
                        return;
                    }
                    StartSoundSeq(SOUND_SEQ_ERROR);
                    gJb3ListState.mList->mKeyLimitSoundPlayed = 1;
                    return;
                }
                if (selectedId == JB3_ID_SAVE) {
                    gJb3ListState.mSelectedId = JB3_ID_BACK;
                } else {
                    gJb3ListState.mSelectedId = JB3_ID_SAVE;
                }
            }
            break;
        default:
            if (direction == 1) {
                if (gJb3ListState.mSelectedRow != 0) {
                    gJb3ListState.mSelectedRow--;
                } else {
                    StartSoundSeq(SOUND_SEQ_SCROLL);
                    gJb3ListState.mList->mScrollTask =
                        AddTask(TASK_LIST_MAIN, AdvanceJb3ListScrollYDecrease, NULL, 0x78);
                    return;
                }
            } else if (direction == 3) {
                if (gJb3ListState.mSelectedRow < 3) {
                    gJb3ListState.mSelectedRow++;
                } else {
                    StartSoundSeq(SOUND_SEQ_SCROLL);
                    gJb3ListState.mList->mScrollTask =
                        AddTask(TASK_LIST_MAIN, AdvanceJb3ListScrollYIncrease, NULL, 0x78);
                    return;
                }
            } else {
                moveResult = 2;
                if (selectedId == JB3_ID_IP_NONE) {
                    gJb3ListState.mSelectedId = JB3_ID_IP_NOT_NONE;
                } else if (selectedId == JB3_ID_IP_NOT_NONE) {
                    gJb3ListState.mSelectedId = moveResult;
                } else if (selectedId == JB3_ID_DNS_NONE) {
                    gJb3ListState.mSelectedId = JB3_ID_DNS_NOT_NONE;
                } else if (selectedId == JB3_ID_DNS_NOT_NONE) {
                    gJb3ListState.mSelectedId = JB3_ID_DNS_NONE;
                } else {
                    break;
                }
                StartSoundSeq(SOUND_SEQ_CURSOR);
                PlaceJb3ListSelectionPair();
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
    SetJb3ListSelectedIdFromRow();
}

TaskEntry *RequestJb3ListPaletteRowCopy(void) {
    s32 paletteRow;

    paletteRow = gJb3ListPaletteRows[gJb3ListState.mSelectedId - JB3_ID_CONNECT];
    return RequestBgPaletteRowCopy(gJb3ListState.mList->mYbBgStep21Ncl, paletteRow, paletteRow);
}

void AdvanceJb3ListIdTimers(void) {
    s32 timerIndex;

    for (timerIndex = 0; timerIndex < 4; timerIndex++) {
        if (gJb3ListState.mList->mIdTimer[timerIndex] != 0) {
            gJb3ListState.mList->mIdTimer[timerIndex]--;
            if (gJb3ListState.mList->mIdTimer[timerIndex] == 0) {
                RefreshJb3List();
            }
        }
    }
}

void StartJb3ListIdTimer(void) {
    s32 i;
    u8 timerIds[4] = {JB3_ID_IP_NONE, JB3_ID_IP_NOT_NONE, JB3_ID_DNS_NONE, JB3_ID_DNS_NOT_NONE};

    for (i = 0; i < 4; i++) {
        if (gJb3ListState.mSelectedId == timerIds[i]) {
            gJb3ListState.mList->mIdTimer[i] = JB3_LIST_ID_PRESSED_FRAMES;
            if (i & 1) {
                gJb3ListState.mList->mIdTimer[i - 1] = 0;
                return;
            }
            gJb3ListState.mList->mIdTimer[i + 1] = 0;
            return;
        }
    }
}

BOOL IsJb3ListRecordValid(void) {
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

void UpdateJb3ListMessageResult(void) {
    if (GetMessageBoxResult() != 0) {
        return;
    }
    StartSoundSeq(SOUND_SEQ_DECIDE);
    CloseMessageBox();
    RequestBgPaletteCopy(gJb3ListState.mList->mYbBgStep2Ncl);
    SetUpdateFunction(UpdateJb3ListMessageClose);
}

void UpdateJb3ListMessageClose(void) {
    int messageOpen;
    messageOpen = IsMessageBoxOpen();
    if (messageOpen == 0) {
        SetUpdateFunction(UpdateJb3List);
    }
}

void SetJb3ListMode(u8 mode) {
    gJb3ListState.mMode = mode;
}
