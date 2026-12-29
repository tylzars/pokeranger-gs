#pragma once

#include "Graphics/oam_entry.h"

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
