#pragma once

#include "ov004/rect.h"
#include "types.h"

struct WayState;
// Values of gWayState.mSelectedIndex and mSavedIndex, the highlighted way.
#define WAY_SELECTED_AP_SCAN 0
#define WAY_SELECTED_VALUE_RECORDS 1
#define WAY_SELECTED_EXCHANGE_SEARCH 2
#define WAY_SELECTED_JB3_LIST 3

// The way screen: saved and selected index, whether a way was chosen, and its palette file.
struct WayState {
    /* 0 */ s8 mSavedIndex;
    /* 1 */ s8 mSelectedIndex;
    /* 2 */ u8 mChosen;
    /* 3 */ u8 pad_03[0x1];
    /* 4 */ void *mYbBgStep21Ncl;
};

extern const s8 gWayMoveTargets[][4][4];
extern const Rect gWayTouchRects[][4];
extern const Rect gWaySelectionRects[][4];
extern const s8 gWayMessageDigitColumns[];
extern struct WayState gWayState;

void SetupWay(void);
void LoadWayFilesAndSetBgCnt(void);
void StartWayFadeIn(void);
void UpdateWayFadeIn(void);
void UpdateWayButtonsIn(void);
void UpdateWay(void);
void UpdateWayInput(void);
void UpdateWayNop(void);
void UpdateWayResult(void);
void StartWayClose(void);
void UpdateWayFadeOut(void);
void UpdateWayRelease(void);
void MoveWaySelection(s32 direction);
void RequestWayPaletteRowCopy(void);
