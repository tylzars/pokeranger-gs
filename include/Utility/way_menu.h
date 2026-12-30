#pragma once

#include "Utility/rect.h"
#include "Graphics/oam_entry.h"
#include "Utility/edit_keyboard.h"

#ifdef __cplusplus
extern "C" {
#endif

struct WayState;
// Values of gWayState.mSelectedIndex and mSavedIndex, the highlighted way.
#define WAY_SELECTED_AP_SCAN 0
#define WAY_SELECTED_AOSS 1
#define WAY_SELECTED_SIMPLE_START_SEARCH 2
#define WAY_SELECTED_SETTING_LIST 3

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

typedef struct AnimatedIcon {
    /* 00 */ TaskEntry *mTask;
    /* 04 */ OamEntry *mOamEntry;
    /* 08 */ u8 mPaletteIndex;
    /* 09 */ u8 mStepFrames;
} AnimatedIcon;

extern const u8 gAnimatedIconPalettes[3];
extern AnimatedIcon *gAnimatedIcon;

void CreateAnimatedIcon(int index);
void ReleaseAnimatedIcon(void);
void AdvanceAnimatedIcon(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif
