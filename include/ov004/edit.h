#pragma once

#include "main/oam_entry.h"
#include "types.h"

// The text entry screen: its canvas, cursor object, entered text, character count and result.
typedef struct Edit {
    /* 00 */ struct BgTextCanvas *mBgTextCanvas;
    /* 04 */ OamEntry *mOamEntry;
    /* 08 */ u8 mText[0x20];
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 mCharCount;
    /* 2a */ u8 mResult;
} Edit;

#define EDIT_KEYBOARD_INPUT_NOT_READY 0xff

#define EDIT_TEXT_MAX_CHARS 0x20

#ifdef __cplusplus
extern "C" {
#endif

void UpdateEditFadeIn(void);
void UpdateEditKeyboardIn(void);

#ifdef __cplusplus
}
#endif

extern Edit *gEdit;

void CreateEdit(void);
void LoadEditFilesAndSetBgCnt(void);
void StartEditFadeIn(void);

void UpdateEdit(void);

// Keeps everything but the effect bits and the affine index.
#define OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK 0xc1fffcff

#define OAM_ENTRY_EFFECT_HIDDEN 0x200

enum {
    EDIT_RESULT_CANCELED,
    EDIT_RESULT_CONFIRMED,
    EDIT_RESULT_INVALID,
};

#define EDIT_KEYBOARD_INPUT_CANCEL 0x82

#define EDIT_KEYBOARD_INPUT_OK 0x83

#define EDIT_TEXT_GLYPH_SPACE 0xe01d

#ifdef __cplusplus
extern "C" {
#endif

void UpdateEditInput(void);

#ifdef __cplusplus
}
#endif

void UpdateEditNop(void);
void StartEditClose(void);
void UpdateEditFadeOut(void);

extern const u8 gEditLineY[];
extern const u16 gEditCharSize[];
extern const u8 gEditColumnX[];

void UpdateEditKeyboardOut(void);
void UpdateEditRelease(void);
#ifdef __cplusplus
extern "C" {
#endif

void PrintEditText(void);
void PlaceEditTextCursor(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void UpdateEditMessageResult(void);

#ifdef __cplusplus
}
#endif

void UpdateEditMessageClose(void);
BOOL IsEditTextValid(void);
void UpdateEditInvalidMessageResult(void);
void UpdateEditInvalidMessageClose(void);
