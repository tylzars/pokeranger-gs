#pragma once

#include "Graphics/oam_entry.h"
#include "System/types.h"

typedef struct TaskEntry TaskEntry;

struct ObjTextCanvas;

static inline void ClearOamAffine(OamEntry *entry) {
    entry->mAttr01 = entry->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK;
}

static inline void GetOamPosition(const OamEntry *entry, u32 *x, u32 *y) {
    *x = (entry->mAttr01 & OAM_ENTRY_X_POSITION_MASK) >> 16;
    *y = entry->mAttr01 & OAM_ENTRY_Y_POSITION_MASK;
}

static inline void SetOamPosition(OamEntry *entry, s32 x, s32 y) {
    entry->mAttr01 = (entry->mAttr01 & 0xfe00ff00) | (y & 0xff) | ((x & 0x1ff) << 16);
}

// A run of OamEntry objects (mEntries, mEntryCount), linked into a list by mPrev and mNext.
typedef struct OamRange {
    /* 00 */ struct OamRange *mPrev;
    /* 04 */ struct OamRange *mNext;
    /* 08 */ OamEntry *mEntries;
    /* 0c */ u8 mEntryCount;
} OamRange;

struct ObjectPosition {
    /* 0 */ u16 mX;
    /* 2 */ u16 mY;
};

#define EDIT_KEY_MAIN_COUNT 0x2f

// The text entry keyboard: its key objects, cursor, step task, mInput, current page, the pressed, highlighted, previous
// and cursor keys, mRepeatCalls and the mRemoveCharEnabled and mAddCharEnabled flags.
typedef struct EditKeyboard {
    /* 000 */ struct ObjTextCanvas *mRowTexts[3][4];
    /* 030 */ OamEntry *mKeys[EDIT_KEY_MAIN_COUNT];
    /* 0ec */ OamEntry *mExtraKeys[4];
    /* 0fc */ OamRange *mRow4Keys[2];
    /* 104 */ OamRange *mRowTextRanges[4];
    /* 114 */ OamRange *mCursor;
    /* 118 */ TaskEntry *mStepTask;
    /* 11c */ u8 mInput;
    /* 11d */ u8 mPage;
    /* 11e */ s8 mPressedKeyIndex;
    /* 11f */ s8 mHighlightedKeyIndex;
    /* 120 */ s8 mPreviousKeyIndex;
    /* 121 */ s8 mCursorKeyIndex;
    /* 122 */ u8 mRepeatCalls;
    /* 123 */ u8 mRemoveCharEnabled;
    /* 124 */ u8 mAddCharEnabled;
    /* 125 */ u8 mRemoveDisabledSoundPlayed;
} EditKeyboard;

typedef void (*TaskCallback)(struct TaskEntry *task, void *arg);

// A scheduled task: its list links, callback and argument, priority and whether the argument is freed with it.
struct TaskEntry {
    /* 00 */ struct TaskEntry *mPrev;
    /* 04 */ struct TaskEntry *mNext;
    /* 08 */ TaskCallback mCallback;
    /* 0c */ void *mArg;
    /* 10 */ u8 mPriority;
    /* 11 */ u8 mFreesArg;
    /* 12 */ u8 mUnk_12[2];
};

#ifdef __cplusplus
extern "C" {
#endif

void StartEditKeyboardSlideOut(void);
u8 GetEditKeyboardInput(void);
void SetEditKeyboardRemoveCharEnabled(u8 canRemove);
void SetEditKeyboardAddCharEnabled(u8 canAdd);

#ifdef __cplusplus
}
#endif

extern const u8 gEditKeyboardKeyPalettes[2];
extern const u8 gEditKeyboardRow4HighlightValues[2];
extern const u16 gEditKeyboardCursorPositions[53][2];
extern const s8 gEditKeyboardCursorMoves[53][4];

void CreateEditKeyboard(void);

// Keys after the grid: four extra keys, then the two bottom keys.
enum {
    EDIT_KEY_PAGE2_TOGGLE = EDIT_KEY_MAIN_COUNT,
    EDIT_KEY_PAGE1_TOGGLE,
    EDIT_KEY_SPACE,
    EDIT_KEY_REMOVE,
    EDIT_KEY_BOTTOM_LEFT,
    EDIT_KEY_BOTTOM_RIGHT,
};

#define EDIT_KEYBOARD_PAGE0 0

#define EDIT_KEYBOARD_PAGE1 1

#define EDIT_KEYBOARD_INPUT_REMOVE_CHAR 0x80
// Calls a held remove key waits before its first repeat.
#define EDIT_KEYBOARD_REPEAT_DELAY_CALLS 0x28

#ifdef __cplusplus
extern "C" {
#endif

void ChangeEditKeyboardHighlight(int keyIndex);
void UpdateEditKeyboardPad(void);

#ifdef __cplusplus
}
#endif

// The on-screen keys of the Edit screen. Key index of the grid key at a row and column (rows are 12 apart; the last row
// has 11 keys).
#define EDIT_KEY(row, col) ((row) * 12 + (col))

// Values the cursor move table holds in place of a key index.
enum {
    EDIT_KEY_UP_FROM_LAST_GRID_KEY = -1,
    EDIT_KEY_UP_FROM_BOTTOM_LEFT = -2,
    EDIT_KEY_UP_FROM_BOTTOM_RIGHT = -3,
    EDIT_KEY_DOWN_FROM_BOTTOM_LEFT = -4,
    EDIT_KEY_DOWN_FROM_BOTTOM_RIGHT = -5,
};

static inline void EditKeyboardOutG2_GetOBJPosition(OamEntry *object, u32 *x, u32 *y) {
    *x = (object->mAttr01 & OAM_ENTRY_X_POSITION_MASK) >> 16;
    *y = object->mAttr01 & OAM_ENTRY_Y_POSITION_MASK;
}

#ifdef __cplusplus
extern "C" {
#endif

void SetEditKeyboardKeyHighlight(int keyIndex, int highlight);
void PlaceEditKeyboardCursor(void);
void MoveEditKeyboardCursor(int direction);
void AdvanceEditKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideOutRow3(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideOutRow2(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideOutRow1(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideOutRow0(TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif

typedef struct EditKeyboardRowCounts {
    /* 0 */ u8 mCounts[5];
} EditKeyboardRowCounts;

void SetEditKeyboardRowY(u32 page, s32 rowIndex, u32 yPos);
void ChangeEditKeyboardPage(int page);

struct ObjectPosition;
struct ObjectSize;

struct ObjectSize {
    /* 0 */ u16 mWidth;
    /* 2 */ u16 mHeight;
};

extern const u16 gEditKeyboardRowTextAreaSize[];
extern const u16 gEditKeyboardRow4KeySize[];
extern const u16 gEditKeyboardKeySize[];
extern const struct ObjectPosition gEditKeyboardRow4KeyPositions[];
extern const struct ObjectPosition gEditKeyboardExtraKeyPositions[];
extern const struct ObjectSize gEditKeyboardExtraKeySizes[];
extern const struct ObjectPosition gEditKeyboardKeyPositions[];
extern s32 gEditKeyboardExtraKeySoundSeqs[];

BOOL HasEditKeyboard(void);
void AdvanceEditKeyboardSlideInRow0(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideInRow1(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideInRow2(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideInRow3(TaskEntry *task, void *arg);
void AdvanceEditKeyboardSlideInRow4(TaskEntry *task, void *arg);
void AdvanceEditKeyboardInput(TaskEntry *task, void *arg);
void AdvanceEditKeyboardTouchPressed(void);

#define EDIT_KEYBOARD_PAGE2 2

#ifdef __cplusplus
extern "C" {
#endif

void ToggleEditKeyboardPage2(void);
void ToggleEditKeyboardPage1(void);

#ifdef __cplusplus
}
#endif

void AdvanceEditKeyboardTouchDown(void);

extern char *gEditKeyboardPageInputs[3];
extern const u8 gEditKeyboardExtraKeyInputs[5];
extern const u8 gEditKeyboardRow4Inputs[2];

void AdvanceEditKeyboardTouchReleased(void);
