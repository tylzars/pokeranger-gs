#pragma once

#include "System/types.h"
#include "ov004/edit_keyboard_create.h"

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
