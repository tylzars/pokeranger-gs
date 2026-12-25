#include "ov004/edit_keyboard_create.h"
#include "ov004/edit_keyboard.h"
#include "ov004/code_0227f660.h"
#include "types.h"

struct Unkov004_02298954;
void func_ov004_02298954(struct Unkov004_02298954 *a0, s32 a1);

void func_ov004_0227f360(u32 page, s32 row, u32 yPos);
void func_ov004_0227fe90(TaskEntry *task, void *arg);
OamEntry *GetOamRangeEntry(OamRange *range, int index);
const s8 gEditKeyboardCursorMoves[53][4] = {
    {50, 51, 1, 47},  {0, 51, 2, 12},   {1, 51, 3, 13},   {2, 51, 4, 14},   {3, 51, 5, 15},   {4, 51, 6, 16},
    {5, 52, 7, 17},   {6, 52, 8, 18},   {7, 52, 9, 19},   {8, 52, 10, 20},  {9, 52, 11, 21},  {10, 52, 50, 22},
    {47, 1, 13, 24},  {12, 2, 14, 25},  {13, 3, 15, 26},  {14, 4, 16, 27},  {15, 5, 17, 28},  {16, 6, 18, 29},
    {17, 7, 19, 30},  {18, 8, 20, 31},  {19, 9, 21, 32},  {20, 10, 22, 33}, {21, 11, 23, 34}, {22, 50, 47, 35},
    {48, 12, 25, 36}, {24, 13, 26, 37}, {25, 14, 27, 38}, {26, 15, 28, 39}, {27, 16, 29, 40}, {28, 17, 30, 41},
    {29, 18, 31, 42}, {30, 19, 32, 43}, {31, 20, 33, 44}, {32, 21, 34, 45}, {33, 22, 35, 46}, {34, 23, 48, 46},
    {49, 24, 37, 51}, {36, 25, 38, 51}, {37, 26, 39, 51}, {38, 27, 40, 51}, {39, 28, 41, 51}, {40, 29, 42, 52},
    {41, 30, 43, 52}, {42, 31, 44, 52}, {43, 32, 45, 52}, {44, 33, 46, 52}, {45, -1, 49, 52}, {23, 0, 12, 48},
    {35, 47, 24, 49}, {46, 48, 36, 51}, {11, 52, 0, 23},  {52, -2, 52, -4}, {51, -3, 51, -5},
};
void StartSoundSeq(u32 index);
const u16 gEditKeyboardCursorPositions[53][2] = {
    {2, 79},    {20, 79},   {38, 79},   {56, 79},   {74, 79},   {92, 79},   {110, 79},  {128, 79},  {146, 79},
    {164, 79},  {182, 79},  {200, 79},  {30, 101},  {48, 101},  {66, 101},  {84, 101},  {102, 101}, {120, 101},
    {138, 101}, {156, 101}, {174, 101}, {192, 101}, {210, 101}, {228, 101}, {35, 123},  {53, 123},  {71, 123},
    {89, 123},  {107, 123}, {125, 123}, {143, 123}, {161, 123}, {179, 123}, {197, 123}, {215, 123}, {233, 123},
    {43, 145},  {61, 145},  {79, 145},  {97, 145},  {115, 145}, {133, 145}, {151, 145}, {169, 145}, {187, 145},
    {205, 145}, {223, 145}, {2, 101},   {2, 123},   {2, 145},   {218, 79},  {2, 168},   {130, 168},
};
void func_ov004_02296364(OamRange *range, s32 index, u32 priority);
void func_ov004_0229644c(u32 slot, u32 imageIndex, OamEntry *destination);
void func_ov004_02296274(OamRange *range, s32 index, u32 xPos, u32 yPos);
void func_ov004_022961f4(OamRange *range, s32 index, u32 mode, u32 colorParam);
const u8 gEditKeyboardKeyPalettes[2] = {2, 3};
const u8 gEditKeyboardRow4HighlightValues[2] = {4, 5};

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
