#pragma once

#include "System/types.h"
#include "Graphics/oam_entry.h"
#include "ov004/text_canvas.h"
#include "ov004/rect.h"

void CreateSettingList(void);

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void SetSettingListMode(u8 mode);

#ifdef __cplusplus
}
#endif

struct SettingList;
struct SettingListState;
struct SettingList {
    /* 00 */ TaskEntry *mIdTimerTask;
    /* 04 */ u8 mIdTimer[4];
    /* 08 */ u8 *mJb3ListBackNsc;
    /* 0c */ void *mYbBgStep2Ncl;
    /* 10 */ void *mYbBgStep21Ncl;
    /* 14 */ struct BgTextCanvas *mBgTextCanvas;
    /* 18 */ OamEntry *mFirstCellOamEntry;
    /* 1c */ s32 pad_1c[4];
    /* 2c */ OamEntry *mIpModeCellOamEntry;
    /* 30 */ OamEntry *mDnsModeCellOamEntry;
    /* 34 */ OamEntry *mSetTypeOamEntry;
    /* 38 */ TaskEntry *mScrollTask;
    /* 3c */ TaskEntry *mBgOffsetTask;
    /* 40 */ u8 mChosenId;
    /* 41 */ u8 mScrollTimer;
    /* 42 */ u8 mReturnId;
    /* 43 */ u8 mDnsNoneCopy;
    /* 44 */ u8 mBgOffsetPending;
    /* 45 */ u8 mScrollBarDragging;
    /* 46 */ u8 mScrollBarLimitSoundPlayed;
    /* 47 */ u8 mKeyLimitSoundPlayed;
};
struct SettingListState {
    /* 0 */ u8 mSelectedId;
    /* 1 */ u8 mMode;
    /* 2 */ u8 mSelectedRow;
    /* 3 */ u8 pad_03[0x1];
    /* 4 */ u16 mScrollY;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ struct SettingList *mList;
};
extern const s8 gSettingListDigitColumns[];
extern struct SettingListState gSettingListState;
void LoadSettingListFilesAndSetBgCnt(void);
void ResetSettingListScrollAndSelection(void);
void StartSettingListFadeIn(void);
void UpdateSettingListFadeIn(void);
void UpdateSettingList(void);
void UpdateSettingListInput(void);
// The ids of the three buttons that do not scroll.
#define SETTING_LIST_ID_CONNECT 0xb
#define SETTING_LIST_ID_SAVE 0xc
#define SETTING_LIST_ID_BACK 0xd
// Entry indexes of the list rows.
#define SETTING_LIST_ENTRY_SSID 0
#define SETTING_LIST_ENTRY_WEP_KEY 1
#define SETTING_LIST_ENTRY_IP_MODE 2
#define SETTING_LIST_ENTRY_IP_ADDRESS 3
#define SETTING_LIST_ENTRY_NETMASK 4
#define SETTING_LIST_ENTRY_GATEWAY 5
#define SETTING_LIST_ENTRY_DNS_MODE 6
#define SETTING_LIST_ENTRY_DNS_FIRST 7
#define SETTING_LIST_ENTRY_DNS_SECOND 8
// Calls a dragged scroll bar waits between redraws.
#define SETTING_LIST_SCROLL_TIMER_FRAMES 4
// Frames a touched IP or DNS choice stays pressed.
#define SETTING_LIST_ID_PRESSED_FRAMES 0x14
#define SETTING_LIST_ID_IP_NONE 2
#define SETTING_LIST_ID_IP_NOT_NONE 3
#define SETTING_LIST_ID_DNS_NONE 7
#define SETTING_LIST_ID_DNS_NOT_NONE 8
#define SETTING_LIST_ID_NONE 14
BOOL UpdateSettingListHit(void);
extern const u8 gSettingListEntryIndexById[];
void StartSettingListIdAction(u32 listId);
void SetSettingListIpNone(s32 newValue);
void SetSettingListDnsNone(s32 newValue);
void UpdateSettingListScrollInput(void);
void StartSettingListClose(void);
void UpdateSettingListFadeOut(void);
extern const u16 gJb3ListBackNscOffsets[];
void UpdateSettingListRelease(void);
struct SettingList *RefreshSettingList(void);
void PrintSettingListEntryText(s32 entryIndex, s32 row);
s32 SetupSettingListEntryCells(s32 entryIndex, s32 row);
#define SETTING_LIST_ID_SSID 0
#define SETTING_LIST_ID_WEP_KEY 1
#define SETTING_LIST_ID_IP_ADDRESS 4
#define SETTING_LIST_ID_NETMASK 5
#define SETTING_LIST_ID_GATEWAY 6
#define SETTING_LIST_ID_DNS_FIRST 9
#define SETTING_LIST_ID_DNS_SECOND 10
BOOL IsSettingListIdEnabled(u32 listId);
extern const u8 gSettingListCellImageIds[][3];
s32 SetupSettingListCell(s32 cellKind, s32 cellState, s32 row);
void PrintSettingListEntryString(u8 *bytes, s32 row);
void PrintSettingListEntryBytes(u8 *bytes, s32 row);
struct SettingList *RefreshSettingListRowPositions(void);
// An OriginSizeRect as an array, which the rectangles of the list are copied as.
struct OriginSizeArray {
    /* 0 */ u16 mOriginSize[4];
};
extern const u8 gSettingListPaletteRows[];
extern const Rect gSettingListFixedRects[];
extern const Rect gSettingListSelectionRects[];
extern const u8 gSettingListIdByEntryIndex[];
extern const u8 gSettingListBg2OffsetByEntry[];
u32 GetSettingListHitId(void);
s32 GetSettingListRowOfEntryIndex(s32 entryIndex);
s32 GetSettingListEntryIndexOfRow(s32 row);
void AdvanceSettingListScrollYDecrease(TaskEntry *taskEntry, void *arg);
void AdvanceSettingListScrollYIncrease(TaskEntry *taskEntry, void *arg);
void WriteSettingListBgOffset(void);
void PlaceSettingListSelectionPair(void);
void SetSettingListSelectedIdFromRow(void);
void SetSettingListSelectedId(u32 listId);
void MoveSettingListSelection(s32 direction);
TaskEntry *RequestSettingListPaletteRowCopy(void);
void AdvanceSettingListIdTimers(void);
void StartSettingListIdTimer(void);
BOOL IsSettingListRecordValid(void);
void UpdateSettingListMessageResult(void);
void UpdateSettingListMessageClose(void);
