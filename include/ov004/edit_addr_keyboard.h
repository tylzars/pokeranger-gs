#pragma once

#include "ov004/edit_keyboard_create.h"
#include "Graphics/oam_entry.h"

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
