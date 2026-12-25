#pragma once

#include "ov004/edit_keyboard_create.h"
#include "types.h"

// The address entry screen: its canvas, cursor object, entered address text, digit group and result.
typedef struct EditAddr {
    /* 00 */ struct Unkov004_02296dfc *mBgTextCanvas;
    /* 04 */ OamEntry *mOamEntry;
    /* 08 */ u8 mText[0xc];
    /* 14 */ u8 mGroupIndex;
    /* 15 */ u8 mResult;
} EditAddr;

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
