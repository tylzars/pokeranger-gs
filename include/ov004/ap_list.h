#pragma once

#include "main/oam_entry.h"
#include "ov004/ap_scan.h"
#include "ov004/code_022969a4.h"
#include "ov004/edit_keyboard_create.h"
#include "ov004/rect.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CreateApList(void);
void UpdateApList(void);

#ifdef __cplusplus
}
#endif

// Rows of the list that show at once; the next selected row value is the button.
#define AP_LIST_VISIBLE_ROWS 4
// The entry count up to which the scroll bar offset maximum is the smaller one.
#define AP_LIST_SMALL_ENTRY_COUNT_MAX 8
// Calls a dragged scroll bar waits between redraws.
#define AP_LIST_SCROLL_TIMER_FRAMES 4
// Values of gApListSelectedRow.
#define AP_LIST_ROW_FIRST_VISIBLE 0
#define AP_LIST_ROW_SECOND_VISIBLE 1
#define AP_LIST_ROW_THIRD_VISIBLE 2
#define AP_LIST_ROW_LAST_VISIBLE 3
#define AP_LIST_ROW_BUTTON 4
typedef struct ApList {
    /* 00 */ ApScanEntry *mEntries;
    /* 04 */ void *mXb4ApListBackNsc;
    /* 08 */ void *mYbBgStep31Ncl;
    /* 0c */ struct BgTextCanvas *mTextCanvas;
    /* 10 */ OamEntry *mRowLeftOamEntries[5];
    /* 24 */ OamEntry *mRowRightOamEntries[5];
    /* 38 */ TaskEntry *mScrollTask;
    /* 3c */ TaskEntry *mBgOffsetTask;
    /* 40 */ u16 mScrollYMax;
    /* 42 */ u16 mRowLeftTiles[3];
    /* 48 */ u16 mRowRightTiles[4];
    /* 50 */ s8 mHitRow;
    /* 51 */ u8 mEntryCount;
    /* 52 */ u8 mEntryIndex;
    /* 53 */ u8 mScrollBarOffsetMax;
    /* 54 */ u8 mSelectionMade;
    /* 55 */ u8 mScrollTimer;
    /* 56 */ u8 mBgOffsetPending;
    /* 57 */ u8 mScrollBarDragging;
    /* 58 */ u8 mBarBlockedSoundPlayed;
    /* 59 */ u8 mKeyBlockedSoundPlayed;
} ApList;
extern const u8 gApListRowLeftImageIndices[3];
extern const u8 gApListRowRightImageIndices[4];
extern const Rect gApListRowRects[5];
extern const Rect gApListSelectionRects[5];
extern u8 gApListSelectedRow;
extern u16 gApListScrollY;
extern ApList *gApList;
void LoadApListFilesAndSetBgCnt(void);
void SetupApListScroll(void);
void CreateApListRowObjects(void);
void StartApListFadeIn(void);
void UpdateApListFadeIn(void);
void UpdateApListButtonsIn(void);
void UpdateApListInput(void);
void UpdateApListScroll(void);
void UpdateApListResult(void);
void StartApListClose(void);
void UpdateApListFadeOut(void);
void UpdateApListRelease(void);
void RefreshApList(void);
void PrintApListEntryText(s32 entryIndex, s32 row);
void SetApListRowTiles(s32 entryIndex, s32 rowSlot);
void RefreshApListRowPositions(void);
void AdvanceApListScrollYDecrease(TaskEntry *task, void *arg);
void AdvanceApListScrollYIncrease(TaskEntry *task, void *arg);
void WriteApListBgOffset(void);
void PlaceApListSelection(void);
void MoveApListSelectedRow(s32 direction);
void StartApListScrollYDecrease(void);
void StartApListScrollYIncrease(void);
void RequestApListPaletteRowCopy(void);
void UpdateApListMessageResult(void);
