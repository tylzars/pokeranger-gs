#pragma once

#include "ov004/code_0227e120.h"
#include "types.h"

// Bits of OamEntry.mAttr01 (the object attribute 0 half is the low 16 bits, attribute 1 the high 16 bits).
#define OAM_ENTRY_Y_POSITION_MASK 0xff

#define OAM_ENTRY_X_POSITION_MASK 0x1ff0000

#define OAM_ENTRY_NOT_MODE_MASK 0xfffff3ff

#define OAM_ENTRY_NOT_PALETTE_MASK 0xffff0fff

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

#ifdef __cplusplus
extern "C" {
#endif

static inline void EditKeyboardOutG2_GetOBJPosition(OamEntry *object, u32 *x, u32 *y) {
    *x = (object->mAttr01 & OAM_ENTRY_X_POSITION_MASK) >> 16;
    *y = object->mAttr01 & OAM_ENTRY_Y_POSITION_MASK;
}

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

struct Unkov004_0227ff70W;
struct Unkov004_0227ff70X;
struct Unkov004_022af7e0;

typedef struct Unkov004_0227ff70X {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
} Unkov004_0227ff70X;

typedef struct Unkov004_0227ff70W {
    /* 0 */ s32 mUnk_00;
    /* 4 */ struct Unkov004_0227ff70X mUnk_04;
    /* 8 */ u16 mUnk_08;
    /* a */ u16 mUnk_0a;
} Unkov004_0227ff70W;

typedef struct Unkov004_022af7e0 {
    /* 00 */ u16 mUnk_00[2];
    /* 04 */ u8 pad_04[0xc];
    /* 10 */ Unk0227f360 mUnk_10;
    /* 15 */ Unk0227f360 mUnk_15;
    /* 1a */ Unk0227f360 mUnk_1a;
    /* 1f */ u8 pad_1f[0x1];
    /* 20 */ struct Unkov004_0227ff70X mUnk_20;
} Unkov004_022af7e0;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gEditAddrKeyboardExtraKeyImages[];
extern const u8 gEditAddrKeyboardRow4KeyImages[];
extern const struct Unkov004_022af7e0 gEditAddrKeyboardDigitKeySize;
extern const u16 gEditAddrKeyboardKeyTexts[];
extern EditAddrKeyboard *gEditAddrKeyboard;

void ReleaseEditKeyboard(TaskEntry *a0, void *a1);
void CreateEditAddrKeyboard(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 HasEditAddrKeyboard(void);
void AdvanceEditAddrKeyboardSlideInRow0(TaskEntry *a0, void *a1);

#ifdef __cplusplus
}
#endif

#include "ov004/code_0227d1c8.h"

struct ObjectPosition;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gEditAddrKeyboardRow4KeyInputs[];
extern const u8 gEditAddrKeyboardExtraKeyInputs[];
extern const u16 gEditAddrKeyboardExtraKeySize[];
extern const u16 gEditAddrKeyboardRow4KeySize[];
extern const struct ObjectPosition gEditAddrKeyboardExtraKeyPositions[];
extern const struct ObjectPosition gEditAddrKeyboardRow4KeyPositions[];
extern const struct ObjectPosition gEditAddrKeyboardDigitKeyPositions[];
extern const char gEditAddrKeyboardDigitInputs[];

void AdvanceEditAddrKeyboardSlideInRow1(TaskEntry *a0, void *a1);
void AdvanceEditAddrKeyboardSlideInRow2(TaskEntry *a0, void *a1);
void AdvanceEditAddrKeyboardSlideInRow3(TaskEntry *a0, void *a1);
void AdvanceEditAddrKeyboardSlideInRow4(TaskEntry *a0, void *a1);
void AdvanceEditAddrKeyboardInput(TaskEntry *task, void *arg);
void AdvanceEditAddrKeyboardTouchPressed(void);
void AdvanceEditAddrKeyboardTouchReleased(void);
void AdvanceEditAddrKeyboardTouchDown(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void ChangeEditAddrKeyboardHighlight(int keyIndex);

#ifdef __cplusplus
}
#endif

#include "ov004/code_0228fe1c.h"

struct Unkov004_02296dfc;
struct Unkov004_02297a70;

typedef struct Unkov004_02297a70 {
    /* 00 */ ApScanEntry *mUnk_00;
    /* 04 */ void *mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ struct Unkov004_02296dfc *mUnk_0c;
    /* 10 */ OamEntry *mUnk_10[5];
    /* 24 */ OamEntry *mUnk_24[5];
    /* 38 */ TaskEntry *mUnk_38;
    /* 3c */ TaskEntry *mUnk_3c;
    /* 40 */ u16 mUnk_40;
    /* 42 */ u16 mUnk_42[3];
    /* 48 */ u16 mUnk_48[4];
    /* 50 */ s8 mUnk_50;
    /* 51 */ u8 mUnk_51;
    /* 52 */ u8 mUnk_52;
    /* 53 */ u8 mUnk_53;
    /* 54 */ u8 mUnk_54;
    /* 55 */ u8 mUnk_55;
    /* 56 */ u8 mUnk_56;
    /* 57 */ u8 mUnk_57;
    /* 58 */ u8 mUnk_58;
    /* 59 */ u8 mUnk_59;
} Unkov004_02297a70;

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gEditAddrKeyboardRow4HighlightValues[];
extern const u8 gEditAddrKeyboardKeyPalettes[];

void AdvanceEditAddrKeyboardKeys(void);
void SetEditAddrKeyboardRowY(int a0, u32 a1);
void SetEditAddrKeyboardKeyHighlight(int a0, int a1);

#ifdef __cplusplus
}
#endif

struct Unkov004_022af892;

typedef struct Unkov004_022af892 {
    /* 0 */ s8 mNextKeyIndex[4];
} Unkov004_022af892;

#ifdef __cplusplus
extern "C" {
#endif

extern const struct ObjectPosition gEditAddrKeyboardCursorPositions[14];
extern const struct Unkov004_022af892 gEditAddrKeyboardCursorMoves[];

void PlaceEditAddrKeyboardCursor(void);
void MoveEditAddrKeyboardCursor(s32 a0);

#ifdef __cplusplus
}
#endif
