#pragma once

#include "Graphics/oam_entry.h"
#include "ov004/edit_keyboard.h"
#include "System/types.h"

// The address entry screen: its canvas, cursor object, entered address text, digit group and result.
typedef struct EditAddr {
    /* 00 */ struct BgTextCanvas *mBgTextCanvas;
    /* 04 */ OamEntry *mOamEntry;
    /* 08 */ u8 mText[0xc];
    /* 14 */ u8 mGroupIndex;
    /* 15 */ u8 mResult;
} EditAddr;

#define EDIT_ADDR_LAST_GROUP 3
enum {
    EDIT_ADDR_KEYBOARD_INPUT_NONE = 0,
    EDIT_ADDR_KEYBOARD_INPUT_REMOVE_CHAR = 0x10,
    EDIT_ADDR_KEYBOARD_INPUT_NEXT_GROUP,
    EDIT_ADDR_KEYBOARD_INPUT_CANCEL,
    EDIT_ADDR_KEYBOARD_INPUT_OK,
    EDIT_ADDR_KEYBOARD_INPUT_NOT_READY = 0x1f,
};

#ifdef __cplusplus
extern "C" {
#endif

void UpdateEditAddrFadeIn(void);
void UpdateEditAddrKeyboardIn(void);

#ifdef __cplusplus
}
#endif

struct BgTextCanvas;

extern u8 gEditAddrZeroGroupText[];
extern EditAddr *gEditAddr;

void CreateEditAddr(void);
void LoadEditAddrFilesAndSetBgCnt(void);
void StartEditAddrFadeIn(void);

void UpdateEditAddr(void);
void UpdateEditAddrInput(void);

#ifdef __cplusplus
extern "C" {
#endif

BOOL IsEditAddrGroupFull(s32 groupLimit);

#ifdef __cplusplus
}
#endif

void UpdateEditAddrNop(void);
void StartEditAddrClose(void);
void UpdateEditAddrSlideOut(void);
void UpdateEditAddrResult(void);

#ifdef __cplusplus
extern "C" {
#endif

void ReleaseEditAddr(void);

#ifdef __cplusplus
}
#endif
void PrintEditAddrText(void);
void PlaceEditAddrGroupOam(void);

// Five functions that format or store the text of one address field (IP, netmask and so on).
typedef struct EditAddrTextFuncs {
    /* 00 */ void (*mFuncs[5])(u8 *);
} EditAddrTextFuncs;

#ifdef __cplusplus
extern "C" {
#endif

void UpdateEditAddrMessageResult(void);
void UpdateEditAddrMessageClose(void);

#ifdef __cplusplus
}
#endif

void WriteEditAddrGroupPadding(void);
BOOL IsEditAddrTextValid(void);
void UpdateEditAddrInvalidMessageResult(void);
void UpdateEditAddrInvalidMessageClose(void);

extern const u16 gEditAddrCharSize[2];

// Cursor key indexes: the digit keys come first, then the extra keys and the bottom row.
#define EDIT_ADDR_KEY_TOP_MIDDLE 1
#define EDIT_ADDR_KEY_TOP_RIGHT 2
#define EDIT_ADDR_KEY_REMOVE_CHAR 0xa
#define EDIT_ADDR_KEY_NEXT_GROUP 0xb
#define EDIT_ADDR_KEY_CANCEL 0xc
#define EDIT_ADDR_KEY_OK 0xd
// The on-screen keyboard that edits an address: mDigitKeys, mExtraKeys and mRow4Keys, the row texts, mCursor, mInput
// and the pressed, highlighted and cursor key indexes.
typedef struct EditAddrKeyboard {
    /* 00 */ struct ObjTextCanvas *mRowTexts[4];
    /* 10 */ OamEntry *mDigitKeys[10];
    /* 38 */ OamEntry *mExtraKeys[2];
    /* 40 */ OamRange *mRow4Keys[2];
    /* 48 */ OamRange *mRowTextRanges[4];
    /* 58 */ struct OamRange *mCursor;
    /* 5c */ TaskEntry *mStepTask;
    /* 60 */ u8 mInput;
    /* 61 */ s8 mPressedKeyIndex;
    /* 62 */ s8 mHighlightedKeyIndex;
    /* 63 */ s8 mCursorKeyIndex;
    /* 64 */ s8 mPreviousKeyIndex;
    /* 65 */ u8 mRepeatCalls;
    /* 66 */ u8 mRemoveCharEnabled;
    /* 67 */ u8 mAddCharEnabled;
    /* 68 */ u8 mNextGroupEnabled;
    /* 69 */ u8 mRemoveDisabledSoundPlayed;
} EditAddrKeyboard;

struct KeyText {
    /* 0 */ u16 mChar;
    /* 2 */ u16 mTerminator;
};

extern const u8 gEditAddrKeyboardExtraKeyImages[];
extern const u8 gEditAddrKeyboardRow4KeyImages[];
extern const u16 gEditAddrKeyboardKeyTexts[];
extern EditAddrKeyboard *gEditAddrKeyboard;

void ReleaseEditKeyboard(TaskEntry *task, void *arg);
void CreateEditAddrKeyboard(void);

#ifdef __cplusplus
extern "C" {
#endif

void StartEditAddrKeyboardSlideOut(void);
u8 GetEditAddrKeyboardInput(void);
void SetEditAddrKeyboardRemoveCharEnabled(u8 canRemove);
void SetEditAddrKeyboardAddCharEnabled(u8 canAdd);
void SetEditAddrKeyboardNextGroupEnabled(u8 canNextGroup);

#ifdef __cplusplus
}
#endif

struct KeyboardCursorMoves;

struct KeyboardCursorMoves {
    /* 0 */ s8 mNextKeyIndex[4];
};

extern const struct ObjectPosition gEditAddrKeyboardCursorPositions[14];
extern const struct KeyboardCursorMoves gEditAddrKeyboardCursorMoves[];

void PlaceEditAddrKeyboardCursor(void);
void MoveEditAddrKeyboardCursor(s32 direction);

BOOL HasEditAddrKeyboard(void);
void AdvanceEditAddrKeyboardSlideInRow0(TaskEntry *task, void *arg);

#ifdef __cplusplus
extern "C" {
#endif

void ChangeEditAddrKeyboardHighlight(int keyIndex);

#ifdef __cplusplus
}
#endif

extern const u8 gEditAddrKeyboardRow4HighlightValues[];
extern const u8 gEditAddrKeyboardKeyPalettes[];

void AdvanceEditAddrKeyboardKeys(void);

#ifdef __cplusplus
extern "C" {
#endif

void SetEditAddrKeyboardRowY(int row, u32 yPos);
void SetEditAddrKeyboardKeyHighlight(int keyIndex, int highlight);

#ifdef __cplusplus
}
#endif

struct ObjectPosition;

extern const u8 gEditAddrKeyboardRow4KeyInputs[];
extern const u8 gEditAddrKeyboardExtraKeyInputs[];
extern const u16 gEditAddrKeyboardDigitKeySize[];
extern const u16 gEditAddrKeyboardRowTextAreaSize[];
extern const u16 gEditAddrKeyboardExtraKeySize[];
extern const u16 gEditAddrKeyboardRow4KeySize[];
extern const struct ObjectPosition gEditAddrKeyboardExtraKeyPositions[];
extern const struct ObjectPosition gEditAddrKeyboardRow4KeyPositions[];
extern const struct ObjectPosition gEditAddrKeyboardDigitKeyPositions[];

void AdvanceEditAddrKeyboardSlideInRow1(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideInRow2(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideInRow3(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideInRow4(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardInput(void);
void AdvanceEditAddrKeyboardTouchPressed(void);
void AdvanceEditAddrKeyboardTouchReleased(void);
void AdvanceEditAddrKeyboardTouchDown(void);

static inline void EditAddrOutG2_GetOBJPosition(OamEntry *oam, u32 *x, u32 *y) {
    *x = (oam->mAttr01 & OAM_ENTRY_X_POSITION_MASK) >> 16;
    *y = oam->mAttr01 & OAM_ENTRY_Y_POSITION_MASK;
}

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gEditAddrKeyboardDigitInputs[];

void AdvanceEditAddrKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideOutRow3(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideOutRow2(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideOutRow1(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardSlideOutRow0(TaskEntry *task, void *arg);
void ReleaseEditAddrKeyboard(TaskEntry *task, void *arg);

void SetupRecordSaved(void);

void LoadRecordSavedFilesAndSetBgCnt(void);

#ifdef __cplusplus
}
#endif
void StartRecordSavedFadeIn(void);
void UpdateRecordSavedFadeIn(void);

#ifdef __cplusplus
extern "C" {
#endif

void UpdateRecordSaved(void);

#ifdef __cplusplus
}
#endif

void UpdateRecordSavedInputNop(void);
void UpdateRecordSavedNop(void);

#ifdef __cplusplus
extern "C" {
#endif

void StartRecordSavedFadeOut(void);
void UpdateRecordSavedRelease(void);

#ifdef __cplusplus
}
#endif
