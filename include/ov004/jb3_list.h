#pragma once

#include "types.h"
#include "main/oam_entry.h"
#include "ov004/code_022969a4.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/rect.h"

void CreateJb3List(void);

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

void SetJb3ListMode(u8 mode);

#ifdef __cplusplus
}
#endif

struct Jb3List;
struct Jb3ListState;
struct Jb3List {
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
struct Jb3ListState {
    /* 0 */ u8 mSelectedId;
    /* 1 */ u8 mMode;
    /* 2 */ u8 mSelectedRow;
    /* 3 */ u8 pad_03[0x1];
    /* 4 */ u16 mScrollY;
    /* 6 */ u8 pad_06[0x2];
    /* 8 */ struct Jb3List *mList;
};
extern const s8 gJb3ListDigitColumns[];
extern struct Jb3ListState gJb3ListState;
struct Jb3List;
void LoadJb3ListFilesAndSetBgCnt(void);
void ResetJb3ListScrollAndSelection(void);
void StartJb3ListFadeIn(void);
void UpdateJb3ListFadeIn(void);
void UpdateJb3List(void);
void UpdateJb3ListInput(void);
// The ids of the three buttons that do not scroll.
#define JB3_ID_CONNECT 0xb
#define JB3_ID_SAVE 0xc
#define JB3_ID_BACK 0xd
// Entry indexes of the list rows.
#define JB3_ENTRY_SSID 0
#define JB3_ENTRY_WEP_KEY 1
#define JB3_ENTRY_IP_MODE 2
#define JB3_ENTRY_IP_ADDRESS 3
#define JB3_ENTRY_NETMASK 4
#define JB3_ENTRY_GATEWAY 5
#define JB3_ENTRY_DNS_MODE 6
#define JB3_ENTRY_DNS_FIRST 7
#define JB3_ENTRY_DNS_SECOND 8
// Calls a dragged scroll bar waits between redraws.
#define JB3_LIST_SCROLL_TIMER_FRAMES 4
// Frames a touched IP or DNS choice stays pressed.
#define JB3_LIST_ID_PRESSED_FRAMES 0x14
#define JB3_ID_IP_NONE 2
#define JB3_ID_IP_NOT_NONE 3
#define JB3_ID_DNS_NONE 7
#define JB3_ID_DNS_NOT_NONE 8
#define JB3_ID_NONE 14
BOOL UpdateJb3ListHit(void);
extern const u8 gJb3ListEntryIndexById[];
struct Jb3List;
void StartJb3ListIdAction(u32 listId);
void SetJb3ListIpNone(s32 newValue);
void SetJb3ListDnsNone(s32 newValue);
void UpdateJb3ListScrollInput(void);
void StartJb3ListClose(void);
void UpdateJb3ListFadeOut(void);
struct Jb3List;
extern const u16 gJb3ListBackNscOffsets[];
void UpdateJb3ListRelease(void);
struct Jb3List *RefreshJb3List(void);
void PrintJb3ListEntryText(s32 entryIndex, s32 row);
s32 SetupJb3ListEntryCells(s32 entryIndex, s32 row);
#define JB3_ID_SSID 0
#define JB3_ID_WEP_KEY 1
#define JB3_ID_IP_ADDRESS 4
#define JB3_ID_NETMASK 5
#define JB3_ID_GATEWAY 6
#define JB3_ID_DNS_FIRST 9
#define JB3_ID_DNS_SECOND 10
BOOL IsJb3ListIdEnabled(u32 listId);
struct Jb3List;
extern const u8 gJb3ListCellImageIds[][3];
s32 SetupJb3ListCell(s32 cellKind, s32 cellState, s32 row);
void PrintJb3ListEntryString(u8 *bytes, s32 row);
void PrintJb3ListEntryBytes(u8 *bytes, s32 row);
struct Jb3List *RefreshJb3ListRowPositions(void);
// An OriginSizeRect as an array, which the rectangles of the list are copied as.
struct OriginSizeArray {
    /* 0 */ u16 mOriginSize[4];
};
extern const u8 gJb3ListPaletteRows[];
extern const Rect gJb3ListFixedRects[];
extern const u8 gJb3ListEntryIndexById[];
extern const Rect gJb3ListSelectionRects[];
extern const u8 gJb3ListIdByEntryIndex[];
extern const u8 gJb3ListBg2OffsetByEntry[];
u32 GetJb3ListHitId(void);
s32 GetJb3ListRowOfEntryIndex(s32 entryIndex);
s32 GetJb3ListEntryIndexOfRow(s32 row);
void AdvanceJb3ListScrollYDecrease(TaskEntry *taskEntry, void *arg);
void AdvanceJb3ListScrollYIncrease(TaskEntry *taskEntry, void *arg);
void WriteJb3ListBgOffset(void);
void PlaceJb3ListSelectionPair(void);
void SetJb3ListSelectedIdFromRow(void);
void SetJb3ListSelectedId(u32 listId);
void MoveJb3ListSelection(s32 direction);
TaskEntry *RequestJb3ListPaletteRowCopy(void);
void AdvanceJb3ListIdTimers(void);
void StartJb3ListIdTimer(void);
BOOL IsJb3ListRecordValid(void);
void UpdateJb3ListMessageResult(void);
void UpdateJb3ListMessageClose(void);
