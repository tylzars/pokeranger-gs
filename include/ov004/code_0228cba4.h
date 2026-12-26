#pragma once

#ifdef __cplusplus
extern "C" {
#endif

void UpdateApButtonsIn(void);

#ifdef __cplusplus
}
#endif

#include "ov004/code_022971ac.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const Rect gApTouchRects[];
extern const Rect gApSelectionRects[7];
extern const s8 gApMessageDigitColumns[];

void UpdateAp(void);
void UpdateApInput(void);
void UpdateApNop(void);
void UpdateApResult(void);
void StartApClose(void);
void UpdateApFadeOut(void);
void UpdateApRelease(void);
void PlaceApSelection(void);

#ifdef __cplusplus
}
#endif

struct WayState;

typedef struct WayState {
    /* 0 */ s8 mSavedIndex;
    /* 1 */ s8 mSelectedIndex;
    /* 2 */ u8 mChosen;
    /* 3 */ u8 pad_03[0x1];
    /* 4 */ void *mYbBgStep21Ncl;
} WayState;

#ifdef __cplusplus
extern "C" {
#endif

extern const s8 gWayMoveTargets[][4][4];
extern const Rect gWayTouchRects[][4];
extern const Rect gWaySelectionRects[][4];
extern const s8 gWayMessageDigitColumns[];
extern struct WayState gWayState;

void MoveApSelection(s32 a0);
void SetApSelectedButtonImage(void);
void UpdateApMessageResult(void);
void UpdateApMessageClose(void);
void RequestApSelectionPalette(void);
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
void MoveWaySelection(s32 a0);
void RequestWayPaletteRowCopy(void);

#ifdef __cplusplus
}
#endif
