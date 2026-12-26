#pragma once

#include "types.h"

typedef struct TaskEntry TaskEntry;

// One OAM entry: the attribute 0 and 1 word and the attribute 2 halfword of a sprite.
typedef struct OamEntry {
    /* 00 */ u32 mAttr01;
    /* 04 */ u16 mAttr2;
    /* 06 */ u16 mAffineParam;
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

#include "code_0206abb0.h"

struct Unkov004_0227e2c4;
struct Unkov004_0227e2c4Y;
struct Unkov004_0227e2c4Z;
struct ObjTextCanvas;
struct Unkov004_022970dc;

typedef struct Unkov004_0227e2c4 {
    /* 0 */ struct ObjTextCanvas *mUnk_00[4];
} Unkov004_0227e2c4;

typedef struct Unkov004_0227e2c4Y {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
} Unkov004_0227e2c4Y;

typedef struct Unkov004_0227e2c4Z {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
} Unkov004_0227e2c4Z;

typedef struct ObjTextCanvas {
    /* 00 */ s32 pad_00[5];
    /* 14 */ struct Unkov004_022970dc *mUnk_14;
    /* 18 */ void *mUnk_18;
    /* 1c */ NNSG2dFont *mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ struct ObjCharRange *mCharRange;
    /* 2c */ u16 mCharName;
    /* 2e */ u8 mAreaWidth;
    /* 2f */ u8 mAreaHeight;
} ObjTextCanvas;

#ifdef __cplusplus
extern "C" {
#endif

void CreateLinkLevel(s32 a0);

void ReleaseLinkLevel(void);

#ifdef __cplusplus
}
#endif

#include "ov004/code_022971ac.h"
#include "ov004/code_0227d1c8.h"

struct ObjectPosition;
struct ObjectSize;

typedef struct ObjectSize {
    /* 0 */ u16 mWidth;
    /* 2 */ u16 mHeight;
} ObjectSize;

#ifdef __cplusplus
extern "C" {
#endif

extern const u16 gEditKeyboardRow4KeySize[];
extern const u16 gEditKeyboardKeySize[];
extern const struct ObjectPosition gEditKeyboardRow4KeyPositions[];
extern const struct ObjectPosition gEditKeyboardExtraKeyPositions[];
extern const struct ObjectSize gEditKeyboardExtraKeySizes[];
extern const struct ObjectPosition gEditKeyboardKeyPositions[];
extern const Rect gTouchScreenRect;
extern s32 gEditKeyboardExtraKeySoundSeqs[];

s32 HasEditKeyboard(void);
void AdvanceEditKeyboardSlideInRow0(TaskEntry *a0, void *a1);
void AdvanceEditKeyboardSlideInRow1(TaskEntry *a0, void *a1);
void AdvanceEditKeyboardSlideInRow2(TaskEntry *a0, void *a1);
void AdvanceEditKeyboardSlideInRow3(TaskEntry *a0, void *a1);
void AdvanceEditKeyboardSlideInRow4(TaskEntry *a0, void *a1);
void AdvanceEditKeyboardInput(TaskEntry *a0, void *a1);
void AdvanceEditKeyboardTouchPressed(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

extern char *gEditKeyboardPageInputs[3];
extern const u8 gEditKeyboardExtraKeyInputs[5];
extern const u8 gEditKeyboardRow4Inputs[2];

void AdvanceEditKeyboardTouchReleased(void);

#ifdef __cplusplus
}
#endif

#define EDIT_KEYBOARD_PAGE2 2

#ifdef __cplusplus
extern "C" {
#endif

void ToggleEditKeyboardPage2(void);
void ToggleEditKeyboardPage1(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void AdvanceEditKeyboardTouchDown(void);

#ifdef __cplusplus
}
#endif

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

#ifdef __cplusplus
extern "C" {
#endif

void ChangeEditKeyboardHighlight(int keyIndex);
void UpdateEditKeyboardPad(void);

#ifdef __cplusplus
}
#endif

typedef struct Unk0227f360 {
    /* 0 */ u8 mUnk_00[5];
} Unk0227f360;

#ifdef __cplusplus
extern "C" {
#endif

void SetEditKeyboardRowY(u32 a0, s32 a1, u32 a2);
void ChangeEditKeyboardPage(int a0);

#ifdef __cplusplus
}
#endif
