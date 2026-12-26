#pragma once

#include "types.h"

typedef struct TaskEntry TaskEntry;

// One OAM entry: the attribute 0 and 1 word and the attribute 2 halfword of a sprite.
typedef struct OamEntry {
    /* 00 */ u32 mAttr01;
    /* 04 */ u16 mAttr2;
    /* 06 */ u16 mUnk_06;
} OamEntry;

// A run of OamEntry objects (mEntries, mEntryCount), linked into a list by mPrev and mNext.
typedef struct OamRange {
    /* 00 */ struct OamRange *mPrev;
    /* 04 */ struct OamRange *mNext;
    /* 08 */ OamEntry *mEntries;
    /* 0c */ u8 mEntryCount;
} OamRange;

#define EDIT_KEY_MAIN_COUNT 0x2f

// The text entry keyboard: its key objects, cursor, step task, mInput, current page, the pressed, highlighted, previous
// and cursor keys, mRepeatCalls and the mRemoveCharEnabled and mAddCharEnabled flags.
typedef struct EditKeyboard {
    /* 000 */ void *mRowTexts[3][4];
    /* 030 */ OamEntry *mKeys[EDIT_KEY_MAIN_COUNT];
    /* 0ec */ OamEntry *mExtraKeys[4];
    /* 0fc */ OamRange *mRow4Keys[2];
    /* 104 */ void *mRowTextRanges[4];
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

struct TaskEntry;

#ifdef __cplusplus
extern "C" {
#endif

typedef void (*TaskCallback)(struct TaskEntry *task, void *arg);

#ifdef __cplusplus
}
#endif

// A scheduled task: its list links, callback and argument, priority and whether the argument is freed with it.
typedef struct TaskEntry {
    /* 00 */ struct TaskEntry *mPrev;
    /* 04 */ struct TaskEntry *mNext;
    /* 08 */ TaskCallback mCallback;
    /* 0c */ void *mArg;
    /* 10 */ u8 mPriority;
    /* 11 */ u8 mFreesArg;
    /* 12 */ u8 mUnk_12[2];
} TaskEntry;

#ifdef __cplusplus
extern "C" {
#endif

extern EditKeyboard *gEditKeyboard;

void StartEditKeyboardSlideOut(void);
u8 GetEditKeyboardInput(void);
void SetEditKeyboardRemoveCharEnabled(u8 canRemove);
void SetEditKeyboardAddCharEnabled(u8 canAdd);

#ifdef __cplusplus
}
#endif
