#include "ov004/edit_keyboard_create.h"
#include "ov004/edit_keyboard.h"
#include "ov004/code_0227f660.h"
#include "types.h"

struct Unkov004_02298954;
void func_ov004_02298954(struct Unkov004_02298954 *a0, s32 a1);

void func_ov004_0227f360(u32 page, s32 row, u32 yPos);
extern EditKeyboard *gEditKeyboard;
void func_ov004_0227fe90(TaskEntry *task, void *arg);
OamEntry *GetOamRangeEntry(OamRange *range, int index);
extern const s8 gEditKeyboardCursorMoves[53][4];
void StartSoundSeq(u32 index);
extern const u16 gEditKeyboardCursorPositions[53][2];
void func_ov004_02296364(OamRange *range, s32 index, u32 priority);
void func_ov004_0229644c(u32 slot, u32 imageIndex, OamEntry *destination);
void func_ov004_02296274(OamRange *range, s32 index, u32 xPos, u32 yPos);
void func_ov004_022961f4(OamRange *range, s32 index, u32 mode, u32 colorParam);
extern const u8 gEditKeyboardKeyPalettes[2];
extern const u8 gEditKeyboardRow4HighlightValues[2];

void SetEditKeyboardKeyHighlight(int keyIndex, int highlight) {
    OamEntry *key;
    s32 extraKeyIndex;
    if (keyIndex < 0) {
        return;
    }
    if (keyIndex < EDIT_KEY_MAIN_COUNT) {
        key = gEditKeyboard->mKeys[keyIndex];
        key->mAttr01 = key->mAttr01 & OAM_ENTRY_NOT_MODE_MASK;
        key->mAttr2 = (key->mAttr2 & OAM_ENTRY_NOT_PALETTE_MASK) | (gEditKeyboardKeyPalettes[highlight] << 12);
        return;
    }
    extraKeyIndex = keyIndex - EDIT_KEY_MAIN_COUNT;
    if (extraKeyIndex < 4) {
        key = gEditKeyboard->mExtraKeys[extraKeyIndex];
        key->mAttr01 = key->mAttr01 & OAM_ENTRY_NOT_MODE_MASK;
        key->mAttr2 = (key->mAttr2 & OAM_ENTRY_NOT_PALETTE_MASK) | (gEditKeyboardKeyPalettes[highlight] << 12);
        return;
    }
    func_ov004_022961f4(gEditKeyboard->mRow4Keys[keyIndex - EDIT_KEY_BOTTOM_LEFT], -1, 0,
                        gEditKeyboardRow4HighlightValues[highlight]);
}

void PlaceEditKeyboardCursor(void) {
    u32 imageIndex;
    switch (gEditKeyboard->mCursorKeyIndex) {
        case EDIT_KEY_PAGE2_TOGGLE:
            imageIndex = 0x42;
            break;
        case EDIT_KEY_PAGE1_TOGGLE:
            imageIndex = 0x41;
            break;
        case EDIT_KEY_SPACE:
            imageIndex = 0x43;
            break;
        case EDIT_KEY_REMOVE:
            imageIndex = 0x41;
            break;
        case EDIT_KEY_BOTTOM_LEFT:
        case EDIT_KEY_BOTTOM_RIGHT:
            imageIndex = 0x45;
            break;
        default:
            imageIndex = 0x40;
            break;
    }
    func_ov004_0229644c(0, imageIndex, GetOamRangeEntry(gEditKeyboard->mCursor, 0));
    func_ov004_02296364(gEditKeyboard->mCursor, -1, 2);
    func_ov004_02296274(gEditKeyboard->mCursor, -1, gEditKeyboardCursorPositions[gEditKeyboard->mCursorKeyIndex][0],
                        gEditKeyboardCursorPositions[gEditKeyboard->mCursorKeyIndex][1]);
}

void MoveEditKeyboardCursor(int direction) {
    s8 previousKeyIndex;
    previousKeyIndex = gEditKeyboard->mCursorKeyIndex;
    gEditKeyboard->mCursorKeyIndex = gEditKeyboardCursorMoves[previousKeyIndex][direction];
    if (gEditKeyboard->mCursorKeyIndex == EDIT_KEY(3, 10) && direction == 3) {
        gEditKeyboard->mPreviousKeyIndex = previousKeyIndex;
    } else if (gEditKeyboard->mCursorKeyIndex == EDIT_KEY_BOTTOM_LEFT && (direction == 1 || direction == 3)) {
        gEditKeyboard->mPreviousKeyIndex = previousKeyIndex;
    } else if (gEditKeyboard->mCursorKeyIndex == EDIT_KEY_BOTTOM_RIGHT && (direction == 1 || direction == 3)) {
        if (previousKeyIndex != EDIT_KEY(3, 10)) {
            gEditKeyboard->mPreviousKeyIndex = previousKeyIndex;
        }
    } else if (gEditKeyboard->mCursorKeyIndex == EDIT_KEY_UP_FROM_LAST_GRID_KEY) {
        if (gEditKeyboard->mPreviousKeyIndex == EDIT_KEY(2, 11) ||
            gEditKeyboard->mPreviousKeyIndex == EDIT_KEY_REMOVE) {
            gEditKeyboard->mCursorKeyIndex = EDIT_KEY(2, 11);
        } else {
            gEditKeyboard->mCursorKeyIndex = EDIT_KEY(2, 10);
        }
    } else if (gEditKeyboard->mCursorKeyIndex == EDIT_KEY_UP_FROM_BOTTOM_LEFT) {
        switch (gEditKeyboard->mPreviousKeyIndex) {
            case EDIT_KEY(0, 0):
            case EDIT_KEY_SPACE:
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY_SPACE;
                break;
            case EDIT_KEY(0, 1):
            case EDIT_KEY(3, 0):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(3, 0);
                break;
            case EDIT_KEY(0, 3):
            case EDIT_KEY(3, 2):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(3, 2);
                break;
            case EDIT_KEY(0, 4):
            case EDIT_KEY(3, 3):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(3, 3);
                break;
            case EDIT_KEY(0, 5):
            case EDIT_KEY(3, 4):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(3, 4);
                break;
            default:
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(3, 1);
                break;
        }
    } else if (gEditKeyboard->mCursorKeyIndex == EDIT_KEY_UP_FROM_BOTTOM_RIGHT) {
        switch (gEditKeyboard->mPreviousKeyIndex) {
            case EDIT_KEY(0, 6):
            case EDIT_KEY(3, 5):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(3, 5);
                break;
            case EDIT_KEY(0, 7):
            case EDIT_KEY(3, 6):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(3, 6);
                break;
            case EDIT_KEY(0, 9):
            case EDIT_KEY(3, 8):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(3, 8);
                break;
            case EDIT_KEY(0, 10):
            case EDIT_KEY(3, 9):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(3, 9);
                break;
            case EDIT_KEY(0, 11):
            case EDIT_KEY(2, 10):
            case EDIT_KEY(2, 11):
            case EDIT_KEY_REMOVE:
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(3, 10);
                break;
            default:
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(3, 7);
                break;
        }
    } else if (gEditKeyboard->mCursorKeyIndex == EDIT_KEY_DOWN_FROM_BOTTOM_LEFT) {
        switch (gEditKeyboard->mPreviousKeyIndex) {
            case EDIT_KEY(0, 0):
            case EDIT_KEY_SPACE:
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(0, 0);
                break;
            case EDIT_KEY(0, 1):
            case EDIT_KEY(3, 0):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(0, 1);
                break;
            case EDIT_KEY(0, 3):
            case EDIT_KEY(3, 2):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(0, 3);
                break;
            case EDIT_KEY(0, 4):
            case EDIT_KEY(3, 3):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(0, 4);
                break;
            case EDIT_KEY(0, 5):
            case EDIT_KEY(3, 4):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(0, 5);
                break;
            default:
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(0, 2);
                break;
        }
    } else if (gEditKeyboard->mCursorKeyIndex == EDIT_KEY_DOWN_FROM_BOTTOM_RIGHT) {
        switch (gEditKeyboard->mPreviousKeyIndex) {
            case EDIT_KEY(0, 6):
            case EDIT_KEY(3, 5):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(0, 6);
                break;
            case EDIT_KEY(0, 7):
            case EDIT_KEY(3, 6):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(0, 7);
                break;
            case EDIT_KEY(0, 9):
            case EDIT_KEY(3, 8):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(0, 9);
                break;
            case EDIT_KEY(0, 10):
            case EDIT_KEY(3, 9):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(0, 10);
                break;
            case EDIT_KEY(0, 11):
            case EDIT_KEY(2, 10):
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(0, 11);
                break;
            case EDIT_KEY(2, 11):
            case EDIT_KEY_REMOVE:
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY_REMOVE;
                break;
            default:
                gEditKeyboard->mCursorKeyIndex = EDIT_KEY(0, 8);
                break;
        }
    }
    PlaceEditKeyboardCursor();
    StartSoundSeq(8);
}

void AdvanceEditKeyboardSlideOutRow4(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditKeyboardOutG2_GetOBJPosition(GetOamRangeEntry(gEditKeyboard->mRow4Keys[0], 0), &xPos, &yPos);
    yPos += 12;
    func_ov004_0227f360(gEditKeyboard->mPage, 4, yPos);
    if (yPos >= 0xc0) {
        func_ov004_02298954((struct Unkov004_02298954 *) task, (s32) AdvanceEditKeyboardSlideOutRow3);
    }
}

void AdvanceEditKeyboardSlideOutRow3(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[36], &xPos, &yPos);
    yPos += 12;
    func_ov004_0227f360(gEditKeyboard->mPage, 3, yPos);
    if (yPos >= 0xc0) {
        func_ov004_02298954((struct Unkov004_02298954 *) task, (s32) AdvanceEditKeyboardSlideOutRow2);
    }
}

void AdvanceEditKeyboardSlideOutRow2(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[24], &xPos, &yPos);
    yPos += 12;
    func_ov004_0227f360(gEditKeyboard->mPage, 2, yPos);
    if (yPos >= 0xc0) {
        func_ov004_02298954((struct Unkov004_02298954 *) task, (s32) AdvanceEditKeyboardSlideOutRow1);
    }
}

void AdvanceEditKeyboardSlideOutRow1(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[12], &xPos, &yPos);
    yPos += 12;
    func_ov004_0227f360(gEditKeyboard->mPage, 1, yPos);
    if (yPos >= 0xc0) {
        func_ov004_02298954((struct Unkov004_02298954 *) task, (s32) AdvanceEditKeyboardSlideOutRow0);
    }
}

void AdvanceEditKeyboardSlideOutRow0(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[0], &xPos, &yPos);
    yPos += 12;
    func_ov004_0227f360(gEditKeyboard->mPage, 0, yPos);
    if (yPos >= 0xc0) {
        func_ov004_02298954((struct Unkov004_02298954 *) task, (s32) func_ov004_0227fe90);
    }
}
