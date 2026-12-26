#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern u8 gValueRecordsNextFrames;

void SetupValueRecordsNext(void);
s32 LoadValueRecordsNextFileAndSetBgCnt(void);
void StartValueRecordsNextFadeIn(void);
void UpdateValueRecordsNextFadeIn(void);
void UpdateValueRecordsNext(void);
void UpdateValueRecordsNextNop(void);
void StartValueRecordsNextFadeOut(void);

#ifdef __cplusplus
}
#endif

#include "ov004/code_022971ac.h"

struct Unkov004_02297a70;
struct Unkov004_022f1a18;

typedef struct Unkov004_022f1a18 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 pad_01[0x1];
    /* 2 */ u16 mUnk_02;
    /* 4 */ struct Unkov004_02297a70 *mUnk_04;
} Unkov004_022f1a18;

#ifdef __cplusplus
extern "C" {
#endif

extern const Rect gApListRowRects[];
extern const u8 gApListRowLeftImageIndices[];
extern const u8 gApListRowRightImageIndices[];
extern struct Unkov004_022f1a18 gApListSelectedRow;

void UpdateValueRecordsNextRelease(void);
void UpdateValueRecordsNextFrames(void);
void CreateApList(void);
void LoadApListFilesAndSetBgCnt(void);
void SetupApListScroll(void);
void CreateApListRowObjects(void);
void StartApListFadeIn(void);
void UpdateApListFadeIn(void);
void UpdateApListButtonsIn(void);
void UpdateApList(void);
void UpdateApListInput(void);
void UpdateApListScroll(void);
void UpdateApListResult(void);
void StartApListClose(void);
void UpdateApListFadeOut(void);

#ifdef __cplusplus
}
#endif

#include "ov004/code_0227e120.h"

typedef struct Unkov004_022af984 {
    /* 0 */ u8 mUnk_00;
} Unkov004_022af984;

#ifdef __cplusplus
extern "C" {
#endif

extern const Rect gApListSelectionRects[5];

void UpdateApListRelease(void);
void RefreshApList(void);
void PrintApListEntryText(s32 a0, s32 a1);
void SetApListRowTiles(s32 a0, s32 a1);
void RefreshApListRowPositions(void);
void AdvanceApListScrollYDecrease(TaskEntry *a0, void *a1);
void AdvanceApListScrollYIncrease(TaskEntry *a0, void *a1);
void WriteApListBgOffset(TaskEntry *task, void *arg);
void PlaceApListSelection(void);
void MoveApListSelectedRow(s32 a0);
void StartApListScrollYDecrease(void);
void StartApListScrollYIncrease(void);
void RequestApListPaletteRowCopy(void);
void UpdateApListMessageResult(void);

#ifdef __cplusplus
}
#endif
