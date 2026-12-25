#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

// The text entry screen: its canvas, cursor object, entered text, character count and result.
typedef struct Edit {
    /* 00 */ struct Unkov004_02296dfc *mBgTextCanvas;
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
