#pragma once

#include "ov004/edit_keyboard_create.h"
#include "ov004/rect.h"
#include "types.h"

struct Ap;
struct Unkov004_022afbda;
struct ApState;
// Values of gApState.mSelectedIndex (the three entries, the multi button and the reset button of each entry) and, for
// the entries only, of Ap.mRememberedEntryIndex.
#define AP_SELECTED_FIRST_ENTRY 0
#define AP_SELECTED_SECOND_ENTRY 1
#define AP_SELECTED_THIRD_ENTRY 2
#define AP_SELECTED_MULTI 3
#define AP_SELECTED_FIRST_RESET 4
#define AP_SELECTED_SECOND_RESET 5
#define AP_SELECTED_THIRD_RESET 6
// Values of Ap.mCloseKind: how the screen was left; BACK also slides the menu pair objects out.
#define AP_CLOSE_KIND_NONE 0
#define AP_CLOSE_KIND_SELECTED 1
#define AP_CLOSE_KIND_BACK 2

// The screen of the three stored access points: palette file, icon and reset button objects, remembered entry and
// close kind.
struct Ap {
    /* 00 */ void *mYbBgStep11Ncl;
    /* 04 */ OamRange *mEntryIconObjects[3];
    /* 10 */ OamRange *mResetButtonObjects[3];
    /* 1c */ u8 mRememberedEntryIndex;
    /* 1d */ u8 mCloseKind;
};

struct Unkov004_022afbda {
    /* 0 */ u16 mX;
    /* 2 */ u16 mY;
};

// The selected index and the screen object of the access point screen.
struct ApState {
    /* 0 */ u8 mSelectedIndex;
    /* 1 */ u8 pad_01[0x3];
    /* 4 */ struct Ap *mAp;
};

extern const u8 gApEntryImageIds[];
extern const struct Unkov004_022afbda gApObjectPositions[];
extern struct ApState gApState;

#ifdef __cplusplus
extern "C" {
#endif
void CreateAp(void);
#ifdef __cplusplus
}
#endif
void LoadApFilesAndSetBgCnt(void);
void CreateApEntryObjects(void);
void StartApFadeIn(void);
void UpdateApFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif
void UpdateApButtonsIn(void);

#ifdef __cplusplus
}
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

void MoveApSelection(s32 direction);
void SetApSelectedButtonImage(void);
void UpdateApMessageResult(void);
void UpdateApMessageClose(void);
void RequestApSelectionPalette(void);
