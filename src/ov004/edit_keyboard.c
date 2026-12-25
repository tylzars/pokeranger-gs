#include "ov004/edit_keyboard_create.h"
#include "ov004/edit_keyboard.h"
#include "types.h"

void func_ov004_0227f5dc(int page);
BOOL AreKeysReleased(u32 keys);
void MoveEditKeyboardCursor(int direction);
void ToggleEditKeyboardPage1(void);
void ToggleEditKeyboardPage2(void);
BOOL AreKeysPressedOrRepeated(u32 keys);
extern const u8 gEditKeyboardRow4Inputs[2];
extern char *gEditKeyboardPageInputs[3];
extern const u8 gEditKeyboardExtraKeyInputs[5];
extern EditKeyboard *gEditKeyboard;
void StartSoundSeq(u32 index);
BOOL AreKeysPressed(u32 keys);
void SetEditKeyboardKeyHighlight(int keyIndex, int highlight);

void ChangeEditKeyboardHighlight(int keyIndex) {
    if (keyIndex != gEditKeyboard->mHighlightedKeyIndex) {
        SetEditKeyboardKeyHighlight(keyIndex, 1);
        SetEditKeyboardKeyHighlight(gEditKeyboard->mHighlightedKeyIndex, 0);
        gEditKeyboard->mHighlightedKeyIndex = keyIndex;
    }
}

void UpdateEditKeyboardPad(void) {
    s32 cursorKeyIndex;
    if (AreKeysPressedOrRepeated(0x20) != 0) {
        MoveEditKeyboardCursor(0);
    }
    if (AreKeysPressedOrRepeated(0x40) != 0) {
        MoveEditKeyboardCursor(1);
    }
    if (AreKeysPressedOrRepeated(0x10) != 0) {
        MoveEditKeyboardCursor(2);
    }
    if (AreKeysPressedOrRepeated(0x80) != 0) {
        MoveEditKeyboardCursor(3);
    }
    if (AreKeysPressed(1) != 0) {
        cursorKeyIndex = gEditKeyboard->mCursorKeyIndex;
        if (cursorKeyIndex < EDIT_KEY_MAIN_COUNT) {
            if (gEditKeyboard->mAddCharEnabled == 0) {
                StartSoundSeq(9);
                return;
            }
            gEditKeyboard->mInput = ((u8 *) gEditKeyboardPageInputs[gEditKeyboard->mPage])[cursorKeyIndex];
            if (gEditKeyboard->mPage == EDIT_KEYBOARD_PAGE1) {
                func_ov004_0227f5dc(EDIT_KEYBOARD_PAGE0);
            }
            return;
        }
        if (cursorKeyIndex - EDIT_KEY_MAIN_COUNT < 4) {
            switch (cursorKeyIndex - EDIT_KEY_MAIN_COUNT) {
                case EDIT_KEY_PAGE2_TOGGLE - EDIT_KEY_MAIN_COUNT:
                    ToggleEditKeyboardPage2();
                    return;
                case EDIT_KEY_PAGE1_TOGGLE - EDIT_KEY_MAIN_COUNT:
                    ToggleEditKeyboardPage1();
                    return;
                case EDIT_KEY_SPACE - EDIT_KEY_MAIN_COUNT:
                    if (gEditKeyboard->mAddCharEnabled == 0) {
                        StartSoundSeq(9);
                        return;
                    }
                    break;
                case EDIT_KEY_REMOVE - EDIT_KEY_MAIN_COUNT:
                    if (gEditKeyboard->mRemoveCharEnabled == 0) {
                        StartSoundSeq(9);
                        return;
                    }
                    break;
            }
            if (gEditKeyboard->mPage == EDIT_KEYBOARD_PAGE1) {
                func_ov004_0227f5dc(EDIT_KEYBOARD_PAGE0);
            }
            gEditKeyboard->mInput = gEditKeyboardExtraKeyInputs[cursorKeyIndex - EDIT_KEY_MAIN_COUNT];
            return;
        }
        gEditKeyboard->mInput = gEditKeyboardRow4Inputs[cursorKeyIndex - EDIT_KEY_BOTTOM_LEFT];
    }
    if (AreKeysPressedOrRepeated(2) != 0) {
        if (gEditKeyboard->mRemoveCharEnabled == 0) {
            if (gEditKeyboard->mRemoveDisabledSoundPlayed != 0) {
                return;
            }
            StartSoundSeq(9);
            gEditKeyboard->mRemoveDisabledSoundPlayed = 1;
            return;
        }
        gEditKeyboard->mInput = EDIT_KEYBOARD_INPUT_REMOVE_CHAR;
    } else if (AreKeysReleased(2) != 0) {
        gEditKeyboard->mRemoveDisabledSoundPlayed = 0;
    }
    if (AreKeysPressed(0x400) != 0) {
        ToggleEditKeyboardPage2();
    }
    if (AreKeysPressed(0x800) != 0) {
        ToggleEditKeyboardPage1();
    }
}
