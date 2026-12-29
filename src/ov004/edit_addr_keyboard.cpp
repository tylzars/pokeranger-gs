#include "ov004/edit_keyboard.h"
#include "ov004/edit.h"
#include "ov004/edit_addr.h"
#include "ov004/edit_keyboard_rows_and_page.h"
#include "ov004/edit_addr_keyboard.h"
#include "ov004/edit_addr_keyboard_first_row.h"
#include "ov004/edit_addr_keyboard_rows.h"
#include "ov004/nce_oam.h"
#include "ov004/text_canvas.h"
#include "ov004/exp_heap.h"
#include "ov004/tasks.h"
#include "ov004/task_input.h"
#include "ov004/edit_addr_keyboard_slide_in_and_touch.h"
#include "ov004/edit_addr_keyboard_slide_out.h"
#include "ov004/edit_addr_keyboard_highlight.h"
#include "ov004/edit_addr_keyboard_cursor.h"
#include "ov004/sound_data.h"
#include "sprite_animation_control.h"
#include "ov004/sound_seqs.h"

const u16 gEditAddrKeyboardRow4KeySize[2] = {0x78, 0x12};
const u16 gEditAddrKeyboardDigitKeySize[2] = {0x1c, 0x14};
const u16 gEditAddrKeyboardExtraKeySize[2] = {0x1c, 0x14};
const u16 gEditAddrKeyboardRowTextAreaSize[2] = {0xc, 4};

const u16 gEditAddrKeyboardKeyTexts[13] = {0x37, 0x38, 0x39, 0x34, 0x35, 0x36, 0x31, 0x32, 0x33, 0x30, 0x20, 0x20, 0};
const u8 gEditAddrKeyboardRow4KeyInputs[2] = {EDIT_ADDR_KEYBOARD_INPUT_CANCEL, EDIT_ADDR_KEYBOARD_INPUT_OK};
const u8 gEditAddrKeyboardKeyPalettes[2] = {2, 3};

EditKeyboard *gEditKeyboard;

void ReleaseEditKeyboard(TaskEntry *task, void *arg) {
    s32 pageIndex;
    s32 rowIndex;
    s32 row4Index;
    s32 extraIndex;
    s32 keyIndex;

    RequestTaskRemoval(TASK_LIST_MAIN, task);
    for (pageIndex = 0; pageIndex < 3; pageIndex++) {
        for (rowIndex = 0; rowIndex < 4; rowIndex++) {
            DeleteObjTextCanvas(gEditKeyboard->mRowTexts[pageIndex][rowIndex]);
            if (pageIndex == 0) {
                DeleteOamRange(gEditKeyboard->mRowTextRanges[rowIndex]);
            }
        }
    }
    for (row4Index = 0; row4Index < 2; row4Index++) {
        DeleteOamRange(gEditKeyboard->mRow4Keys[row4Index]);
    }
    for (extraIndex = 0; extraIndex < 4; extraIndex++) {
        DeleteOamEntry(gEditKeyboard->mExtraKeys[extraIndex]);
    }
    for (keyIndex = 0; keyIndex < 0x2f; keyIndex++) {
        DeleteOamEntry(gEditKeyboard->mKeys[keyIndex]);
    }
    FreeExpHeapBlockAndClearPointer(&gEditKeyboard);
}

void CreateEditAddrKeyboard(void) {
    s32 i;
    s32 k;
    s32 j;
    OriginSizeRect textRect = {0, 1};
    s32 entryCount;
    struct KeyText keyText;

    textRect.mWidth = 0x1c;
    textRect.mHeight = 0x14;
    gEditAddrKeyboard = (EditAddrKeyboard *) AllocZeroedExpHeapBlock(sizeof(*gEditAddrKeyboard), 4);
    gEditAddrKeyboard->mInput = EDIT_ADDR_KEYBOARD_INPUT_NOT_READY;
    gEditAddrKeyboard->mCursorKeyIndex = 0;
    gEditAddrKeyboard->mRemoveCharEnabled = 1;
    gEditAddrKeyboard->mAddCharEnabled = 1;
    gEditAddrKeyboard->mNextGroupEnabled = 1;
    for (i = 0; i < 0xa; i++) {
        gEditAddrKeyboard->mDigitKeys[i] = CreateOamEntryFromNceImage(0, 0x36);
        gEditAddrKeyboard->mDigitKeys[i]->mAttr01 =
            (gEditAddrKeyboard->mDigitKeys[i]->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK) |
            OAM_ENTRY_EFFECT_HIDDEN;
        gEditAddrKeyboard->mDigitKeys[i]->mAttr2 = (gEditAddrKeyboard->mDigitKeys[i]->mAttr2 & ~0xc00) | 0xc00;
    }
    for (i = 0; i < 2; i++) {
        gEditAddrKeyboard->mExtraKeys[i] = CreateOamEntryFromNceImage(0, gEditAddrKeyboardExtraKeyImages[i]);
        gEditAddrKeyboard->mExtraKeys[i]->mAttr01 =
            (gEditAddrKeyboard->mExtraKeys[i]->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK) |
            OAM_ENTRY_EFFECT_HIDDEN;
        gEditAddrKeyboard->mExtraKeys[i]->mAttr2 = (gEditAddrKeyboard->mExtraKeys[i]->mAttr2 & ~0xc00) | 0xc00;
    }
    for (i = 0; i < 2; i++) {
        gEditAddrKeyboard->mRow4Keys[i] = CreateOamRangeFromNceImage(0, gEditAddrKeyboardRow4KeyImages[i], 1);
        SetOamRangeEffect(gEditAddrKeyboard->mRow4Keys[i], OAM_RANGE_ALL_ENTRIES, 0x200, 0);
        SetOamRangePriority(gEditAddrKeyboard->mRow4Keys[i], OAM_RANGE_ALL_ENTRIES, 3);
    }
    keyText.mTerminator = 0;
    for (i = 0; i < 4; i++) {
        gEditAddrKeyboard->mRowTexts[i] = CreateObjTextCanvas(0, gEditAddrKeyboardRowTextAreaSize[0],
                                                              gEditAddrKeyboardRowTextAreaSize[1], 0, &entryCount, 0);
        textRect.mX = 0;
        k = i * 3;
        for (j = 0; j < 3; j++, k++) {
            keyText.mChar = gEditAddrKeyboardKeyTexts[k];
            DrawCanvasTextRect(&gEditAddrKeyboard->mRowTexts[i]->mCanvas, textRect.mX, textRect.mY, textRect.mWidth,
                               textRect.mHeight, 2, (TEXT_CANVAS_FLAG_MIDDLE | TEXT_CANVAS_FLAG_CENTER), &keyText);
            textRect.mX += 0x20;
        }
        gEditAddrKeyboard->mRowTextRanges[i] = CreateOamRange(0, entryCount, 0);
    }
    gEditAddrKeyboard->mCursor = CreateOamRangeFromNceImage(0, 0x44, 1);
    SetOamRangeEffect(gEditAddrKeyboard->mCursor, OAM_RANGE_ALL_ENTRIES, 0x200, 0);
    SetOamRangePriority(gEditAddrKeyboard->mCursor, OAM_RANGE_ALL_ENTRIES, 2);
    gEditAddrKeyboard->mStepTask = AddTask(TASK_LIST_MAIN, AdvanceEditAddrKeyboardSlideInRow0, NULL, 0x78);
    SetEditAddrKeyboardRowY(0, 0xc0);
}

void StartEditAddrKeyboardSlideOut(void) {
    DeleteOamRange(gEditAddrKeyboard->mCursor);
    SetTaskCallback(gEditAddrKeyboard->mStepTask, AdvanceEditAddrKeyboardSlideOutRow4);
}

u8 GetEditAddrKeyboardInput(void) {
    return gEditAddrKeyboard->mInput;
}

void SetEditAddrKeyboardRemoveCharEnabled(u8 canRemove) {
    gEditAddrKeyboard->mRemoveCharEnabled = canRemove;
}

void SetEditAddrKeyboardAddCharEnabled(u8 canAdd) {
    gEditAddrKeyboard->mAddCharEnabled = canAdd;
}

void SetEditAddrKeyboardNextGroupEnabled(u8 canNextGroup) {
    gEditAddrKeyboard->mNextGroupEnabled = canNextGroup;
}

BOOL HasEditAddrKeyboard(void) {
    BOOL hasKeyboard;

    if (gEditAddrKeyboard) {
        hasKeyboard = TRUE;
    } else {
        hasKeyboard = FALSE;
    }
    return hasKeyboard;
}

void AdvanceEditAddrKeyboardSlideInRow0(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;

    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[0], (u32 *) &xPos, (u32 *) &yPos);
    yPos = yPos - 0xc;
    if (yPos > 0x4c) {
        SetEditAddrKeyboardRowY(0, yPos);
        return;
    }
    SetEditAddrKeyboardRowY(0, 0x4c);
    SetEditAddrKeyboardRowY(1, 0xc0);
    SetTaskCallback(task, AdvanceEditAddrKeyboardSlideInRow1);
}

const struct ObjectPosition gEditAddrKeyboardExtraKeyPositions[2] = {{0x72, 0x91}, {0x92, 0x91}};
const struct ObjectPosition gEditAddrKeyboardRow4KeyPositions[2] = {{4, 0xaa}, {0x84, 0xaa}};

void AdvanceEditAddrKeyboardSlideInRow1(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;

    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[3], (u32 *) &xPos, (u32 *) &yPos);
    yPos = yPos - 0xc;
    if (yPos > 0x63) {
        SetEditAddrKeyboardRowY(1, yPos);
        return;
    }
    SetEditAddrKeyboardRowY(1, 0x63);
    SetEditAddrKeyboardRowY(2, 0xc0);
    SetTaskCallback(task, AdvanceEditAddrKeyboardSlideInRow2);
}

void AdvanceEditAddrKeyboardSlideInRow2(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;

    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[6], (u32 *) &xPos, (u32 *) &yPos);
    yPos = yPos - 0xc;
    if (yPos > 0x7a) {
        SetEditAddrKeyboardRowY(2, yPos);
        return;
    }
    SetEditAddrKeyboardRowY(2, 0x7a);
    SetEditAddrKeyboardRowY(3, 0xc0);
    SetTaskCallback(task, AdvanceEditAddrKeyboardSlideInRow3);
}

void AdvanceEditAddrKeyboardSlideInRow3(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;

    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[9], (u32 *) &xPos, (u32 *) &yPos);
    yPos = yPos - 0xc;
    if (yPos > 0x91) {
        SetEditAddrKeyboardRowY(3, yPos);
        return;
    }
    SetEditAddrKeyboardRowY(3, 0x91);
    SetEditAddrKeyboardRowY(4, 0xc0);
    SetTaskCallback(task, AdvanceEditAddrKeyboardSlideInRow4);
}

void AdvanceEditAddrKeyboardSlideInRow4(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;

    GetOamRangeEntryPosition(gEditAddrKeyboard->mRow4Keys[0], 0, &xPos, &yPos);
    yPos = yPos - 0xc;
    if (yPos > 0xaa) {
        SetEditAddrKeyboardRowY(4, yPos);
        return;
    }
    SetEditAddrKeyboardRowY(4, 0xaa);
    PlaceEditAddrKeyboardCursor();
    SetTaskCallback(task, (TaskCallback) AdvanceEditAddrKeyboardInput);
}

void AdvanceEditAddrKeyboardInput(void) {
    AdvanceEditAddrKeyboardTouchPressed();
    AdvanceEditAddrKeyboardTouchReleased();
    AdvanceEditAddrKeyboardTouchDown();
    AdvanceEditAddrKeyboardKeys();
}

void AdvanceEditAddrKeyboardTouchPressed(void) {
    Rect keyRect;
    s32 i;

    if (!IsTouchPressedInRect(&gTouchScreenRect)) {
        return;
    }
    gEditAddrKeyboard->mPressedKeyIndex = -1;
    for (i = 0; i < 0xa; i++) {
        ComputeRectFromOriginAndSize(&gEditAddrKeyboardDigitKeyPositions[i].mX, gEditAddrKeyboardDigitKeySize,
                                     &keyRect);
        if (IsTouchPressedInRect(&keyRect)) {
            if (gEditAddrKeyboard->mAddCharEnabled == 0) {
                StartSoundSeq(SOUND_SEQ_ERROR);
                return;
            }
            StartSoundSeq(SOUND_SEQ_KEY_TOUCH);
            gEditAddrKeyboard->mPressedKeyIndex = i;
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        ComputeRectFromOriginAndSize(&gEditAddrKeyboardExtraKeyPositions[i].mX, gEditAddrKeyboardExtraKeySize,
                                     &keyRect);
        if (IsTouchPressedInRect(&keyRect)) {
            if ((i == 0 && gEditAddrKeyboard->mRemoveCharEnabled == 0) ||
                (i == 1 && gEditAddrKeyboard->mNextGroupEnabled == 0)) {
                StartSoundSeq(SOUND_SEQ_ERROR);
                return;
            }
            StartSoundSeq(SOUND_SEQ_KEY_TOUCH);
            gEditAddrKeyboard->mPressedKeyIndex = i + EDIT_ADDR_KEY_REMOVE_CHAR;
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        ComputeRectFromOriginAndSize(&gEditAddrKeyboardRow4KeyPositions[i].mX, gEditAddrKeyboardRow4KeySize, &keyRect);
        if (IsTouchPressedInRect(&keyRect)) {
            StartSoundSeq(SOUND_SEQ_KEY_TOUCH);
            gEditAddrKeyboard->mPressedKeyIndex = i + EDIT_ADDR_KEY_CANCEL;
            return;
        }
    }
}

void AdvanceEditAddrKeyboardTouchReleased(void) {
    Rect keyRect;
    s32 i;

    gEditAddrKeyboard->mInput = EDIT_ADDR_KEYBOARD_INPUT_NONE;
    if (!IsTouchReleasedInRect(&gTouchScreenRect)) {
        return;
    }
    for (i = 0; i < 0xa; i++) {
        ComputeRectFromOriginAndSize(&gEditAddrKeyboardDigitKeyPositions[i].mX, gEditAddrKeyboardDigitKeySize,
                                     &keyRect);
        if (IsTouchReleasedInRect(&keyRect)) {
            if (gEditAddrKeyboard->mPressedKeyIndex != i) {
                return;
            }
            gEditAddrKeyboard->mInput = gEditAddrKeyboardDigitInputs[i];
            gEditAddrKeyboard->mCursorKeyIndex = i;
            PlaceEditAddrKeyboardCursor();
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        ComputeRectFromOriginAndSize(&gEditAddrKeyboardExtraKeyPositions[i].mX, gEditAddrKeyboardExtraKeySize,
                                     &keyRect);
        if (IsTouchReleasedInRect(&keyRect)) {
            if (gEditAddrKeyboard->mPressedKeyIndex != i + EDIT_ADDR_KEY_REMOVE_CHAR) {
                return;
            }
            gEditAddrKeyboard->mInput = gEditAddrKeyboardExtraKeyInputs[i];
            gEditAddrKeyboard->mCursorKeyIndex = i + EDIT_ADDR_KEY_REMOVE_CHAR;
            PlaceEditAddrKeyboardCursor();
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        ComputeRectFromOriginAndSize(&gEditAddrKeyboardRow4KeyPositions[i].mX, gEditAddrKeyboardRow4KeySize, &keyRect);
        if (IsTouchReleasedInRect(&keyRect)) {
            if (gEditAddrKeyboard->mPressedKeyIndex != i + EDIT_ADDR_KEY_CANCEL) {
                return;
            }
            gEditAddrKeyboard->mInput = gEditAddrKeyboardRow4KeyInputs[i];
            gEditAddrKeyboard->mCursorKeyIndex = i + EDIT_ADDR_KEY_CANCEL;
            PlaceEditAddrKeyboardCursor();
            return;
        }
    }
}

void AdvanceEditAddrKeyboardTouchDown(void) {
    Rect keyRect;
    s32 i;

    if (IsTouchDownInRect(&gTouchScreenRect)) {
        for (i = 0; i < 0xa; i++) {
            ComputeRectFromOriginAndSize(&gEditAddrKeyboardDigitKeyPositions[i].mX, gEditAddrKeyboardDigitKeySize,
                                         &keyRect);
            if (IsTouchDownInRect(&keyRect)) {
                if (gEditAddrKeyboard->mPressedKeyIndex != i) {
                    goto clearHighlight;
                }
                ChangeEditAddrKeyboardHighlight(i);
                goto resetRepeat;
            }
        }
        for (i = 0; i < 2; i++) {
            ComputeRectFromOriginAndSize(&gEditAddrKeyboardExtraKeyPositions[i].mX, gEditAddrKeyboardExtraKeySize,
                                         &keyRect);
            if (IsTouchDownInRect(&keyRect)) {
                if (gEditAddrKeyboard->mPressedKeyIndex != i + EDIT_ADDR_KEY_REMOVE_CHAR) {
                    goto clearHighlight;
                }
                ChangeEditAddrKeyboardHighlight(i + EDIT_ADDR_KEY_REMOVE_CHAR);
                if (i != 0) {
                    goto resetRepeat;
                }
                gEditAddrKeyboard->mRepeatCalls++;
                if (gEditAddrKeyboard->mRepeatCalls < EDIT_KEYBOARD_REPEAT_DELAY_CALLS) {
                    return;
                }
                if (gEditAddrKeyboard->mRemoveCharEnabled == 0) {
                    StartSoundSeq(SOUND_SEQ_ERROR);
                    gEditAddrKeyboard->mPressedKeyIndex = -1;
                    return;
                }
                gEditAddrKeyboard->mInput = EDIT_ADDR_KEYBOARD_INPUT_REMOVE_CHAR;
                gEditAddrKeyboard->mRepeatCalls -= 7;
                return;
            }
        }
        for (i = 0; i < 2; i++) {
            ComputeRectFromOriginAndSize(&gEditAddrKeyboardRow4KeyPositions[i].mX, gEditAddrKeyboardRow4KeySize,
                                         &keyRect);
            if (IsTouchDownInRect(&keyRect)) {
                if (gEditAddrKeyboard->mPressedKeyIndex != i + EDIT_ADDR_KEY_CANCEL) {
                    goto clearHighlight;
                }
                ChangeEditAddrKeyboardHighlight(i + EDIT_ADDR_KEY_CANCEL);
                goto resetRepeat;
            }
        }
    }
clearHighlight:
    ChangeEditAddrKeyboardHighlight(-1);
resetRepeat:
    gEditAddrKeyboard->mRepeatCalls = 0;
}

const u8 gEditAddrKeyboardExtraKeyInputs[2] = {EDIT_ADDR_KEYBOARD_INPUT_REMOVE_CHAR,
                                               EDIT_ADDR_KEYBOARD_INPUT_NEXT_GROUP};

const u8 gEditAddrKeyboardExtraKeyImages[2] = {0x37, 0x38};

void ChangeEditAddrKeyboardHighlight(int keyIndex) {
    if (keyIndex != gEditAddrKeyboard->mHighlightedKeyIndex) {
        SetEditAddrKeyboardKeyHighlight(keyIndex, 1);
        SetEditAddrKeyboardKeyHighlight(gEditAddrKeyboard->mHighlightedKeyIndex, 0);
        gEditAddrKeyboard->mHighlightedKeyIndex = keyIndex;
    }
}

const struct ObjectPosition gEditAddrKeyboardDigitKeyPositions[10] = {
    {82, 76}, {114, 76}, {146, 76}, {82, 99}, {114, 99}, {146, 99}, {82, 122}, {114, 122}, {146, 122}, {82, 145}};

const u8 gEditAddrKeyboardRow4HighlightValues[2] = {4, 5};
const u8 gEditAddrKeyboardRow4KeyImages[2] = {0x3c, 0x3d};

void AdvanceEditAddrKeyboardKeys(void) {
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_LEFT)) {
        MoveEditAddrKeyboardCursor(0);
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_UP)) {
        MoveEditAddrKeyboardCursor(1);
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_RIGHT)) {
        MoveEditAddrKeyboardCursor(2);
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_DOWN)) {
        MoveEditAddrKeyboardCursor(3);
    }
    if (AreKeysPressed(PAD_KEY_A)) {
        s32 keyIndex = gEditAddrKeyboard->mCursorKeyIndex;
        if (keyIndex < EDIT_ADDR_KEY_REMOVE_CHAR) {
            if (gEditAddrKeyboard->mAddCharEnabled != 0) {
                gEditAddrKeyboard->mInput = gEditAddrKeyboardDigitInputs[keyIndex];
                return;
            }
            StartSoundSeq(SOUND_SEQ_ERROR);
            return;
        }
        if (keyIndex - EDIT_ADDR_KEY_REMOVE_CHAR < 2) {
            if ((keyIndex - EDIT_ADDR_KEY_REMOVE_CHAR == 0 && gEditAddrKeyboard->mRemoveCharEnabled == 0) ||
                (keyIndex - EDIT_ADDR_KEY_REMOVE_CHAR == 1 && gEditAddrKeyboard->mNextGroupEnabled == 0)) {
                StartSoundSeq(SOUND_SEQ_ERROR);
                return;
            }
            gEditAddrKeyboard->mInput = gEditAddrKeyboardExtraKeyInputs[keyIndex - EDIT_ADDR_KEY_REMOVE_CHAR];
            return;
        }
        gEditAddrKeyboard->mInput = gEditAddrKeyboardRow4KeyInputs[keyIndex - EDIT_ADDR_KEY_CANCEL];
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_B)) {
        if (gEditAddrKeyboard->mRemoveCharEnabled == 0) {
            if (gEditAddrKeyboard->mRemoveDisabledSoundPlayed != 0) {
                return;
            }
            StartSoundSeq(SOUND_SEQ_ERROR);
            gEditAddrKeyboard->mRemoveDisabledSoundPlayed = 1;
            return;
        }
        gEditAddrKeyboard->mInput = EDIT_ADDR_KEYBOARD_INPUT_REMOVE_CHAR;
        return;
    } else if (AreKeysReleased(PAD_KEY_B)) {
        gEditAddrKeyboard->mRemoveDisabledSoundPlayed = 0;
    }
}

static inline void PlaceEditAddrKeyboardDigitKey(s32 j, s32 x, s32 y) {
    ClearOamAffine(gEditAddrKeyboard->mDigitKeys[j]);
    SetOamPosition(gEditAddrKeyboard->mDigitKeys[j], x, y);
}

static inline void PlaceEditAddrKeyboardExtraKey(s32 j, s32 x, s32 y) {
    ClearOamAffine(gEditAddrKeyboard->mExtraKeys[j]);
    SetOamPosition(gEditAddrKeyboard->mExtraKeys[j], x, y);
}

void SetEditAddrKeyboardRowY(int row, u32 yPos) {
    EditKeyboardRowCounts digitKeyCounts = {{3, 3, 3, 1, 0}};
    EditKeyboardRowCounts extraKeyCounts = {{0, 0, 0, 2, 0}};
    EditKeyboardRowCounts row4KeyCounts = {{0, 0, 0, 0, 2}};
    s32 j;
    s32 i;

    j = row * 3;
    for (i = 0; i < digitKeyCounts.mCounts[row]; i++, j++) {
        PlaceEditAddrKeyboardDigitKey(j, gEditAddrKeyboardDigitKeyPositions[j].mX, yPos);
    }
    if (row < 4) {
        ArrangeObjTextCanvasRange(gEditAddrKeyboard->mRowTexts[row], gEditAddrKeyboardDigitKeyPositions[row * 3].mX,
                                  yPos, gEditAddrKeyboard->mRowTextRanges[row], 2);
    }
    for (i = 0; i < extraKeyCounts.mCounts[row]; i++) {
        PlaceEditAddrKeyboardExtraKey(i, gEditAddrKeyboardExtraKeyPositions[i].mX, yPos);
    }
    for (i = 0; i < row4KeyCounts.mCounts[row]; i++) {
        SetOamRangeEffect(gEditAddrKeyboard->mRow4Keys[i], OAM_RANGE_ALL_ENTRIES, 0, 0);
        SetOamRangePosition(gEditAddrKeyboard->mRow4Keys[i], OAM_RANGE_ALL_ENTRIES,
                            gEditAddrKeyboardRow4KeyPositions[i].mX, yPos);
    }
}

static inline void SetOamNormalModeAndPalette(OamEntry *oam, int paletteNumber) {
    oam->mAttr01 = oam->mAttr01 & ~0xc00;
    oam->mAttr2 = (oam->mAttr2 & ~0xf000) | (paletteNumber << 12);
}

void SetEditAddrKeyboardKeyHighlight(int keyIndex, int highlight) {
    if (keyIndex < 0) {
        return;
    }
    if (keyIndex < EDIT_ADDR_KEY_REMOVE_CHAR) {
        SetOamNormalModeAndPalette(gEditAddrKeyboard->mDigitKeys[keyIndex], gEditAddrKeyboardKeyPalettes[highlight]);
        return;
    }
    if (keyIndex - EDIT_ADDR_KEY_REMOVE_CHAR < 2) {
        SetOamNormalModeAndPalette(gEditAddrKeyboard->mExtraKeys[keyIndex - EDIT_ADDR_KEY_REMOVE_CHAR],
                                   gEditAddrKeyboardKeyPalettes[highlight]);
        return;
    }
    SetOamRangeMode(gEditAddrKeyboard->mRow4Keys[keyIndex - EDIT_ADDR_KEY_CANCEL], OAM_RANGE_ALL_ENTRIES, 0,
                    gEditAddrKeyboardRow4HighlightValues[highlight]);
}

const struct ObjectPosition gEditAddrKeyboardCursorPositions[14] = {
    {0x50, 0x4a}, {0x70, 0x4a}, {0x90, 0x4a}, {0x50, 0x61}, {0x70, 0x61}, {0x90, 0x61}, {0x50, 0x78},
    {0x70, 0x78}, {0x90, 0x78}, {0x50, 0x8f}, {0x70, 0x8f}, {0x90, 0x8f}, {2, 0xa8},    {0x82, 0xa8}};
const struct KeyboardCursorMoves gEditAddrKeyboardCursorMoves[14] = {
    {{2, 0xc, 1, 3}},   {{0, 0xd, 2, 4}},   {{1, 0xd, 0, 5}},   {{5, 0, 4, 6}},      {{3, 1, 5, 7}},
    {{4, 2, 3, 8}},     {{8, 3, 7, 9}},     {{6, 4, 8, 0xa}},   {{7, 5, 6, 0xb}},    {{0xb, 6, 0xa, 0xc}},
    {{9, 7, 0xb, 0xd}}, {{0xa, 8, 9, 0xd}}, {{0xd, 9, 0xd, 0}}, {{0xc, -1, 0xc, -2}}};

void PlaceEditAddrKeyboardCursor(void) {
    CopyNceImageToOamEntries(0, gEditAddrKeyboard->mCursorKeyIndex <= EDIT_ADDR_KEY_NEXT_GROUP ? 0x44 : 0x45,
                             GetOamRangeEntry(gEditAddrKeyboard->mCursor, 0));
    SetOamRangePriority(gEditAddrKeyboard->mCursor, OAM_RANGE_ALL_ENTRIES, 2);
    SetOamRangePosition(gEditAddrKeyboard->mCursor, OAM_RANGE_ALL_ENTRIES,
                        gEditAddrKeyboardCursorPositions[gEditAddrKeyboard->mCursorKeyIndex].mX,
                        gEditAddrKeyboardCursorPositions[gEditAddrKeyboard->mCursorKeyIndex].mY);
}

void MoveEditAddrKeyboardCursor(s32 direction) {
    EditAddrKeyboard *keyboard;
    s32 previousKeyIndex;
    EditAddrKeyboard *movedKeyboard;
    s32 nextKeyIndex;
    s32 topRowSavedKeyIndex;
    s32 extraRowSavedKeyIndex;

    keyboard = gEditAddrKeyboard;
    previousKeyIndex = keyboard->mCursorKeyIndex;
    keyboard->mCursorKeyIndex = gEditAddrKeyboardCursorMoves[previousKeyIndex].mNextKeyIndex[direction];
    movedKeyboard = gEditAddrKeyboard;
    nextKeyIndex = movedKeyboard->mCursorKeyIndex;
    if (nextKeyIndex == EDIT_ADDR_KEY_OK && (direction == 1 || direction == 3)) {
        movedKeyboard->mPreviousKeyIndex = previousKeyIndex;
    } else if (nextKeyIndex == -1) {
        extraRowSavedKeyIndex = movedKeyboard->mPreviousKeyIndex;
        if (extraRowSavedKeyIndex == EDIT_ADDR_KEY_TOP_MIDDLE || extraRowSavedKeyIndex == EDIT_ADDR_KEY_REMOVE_CHAR) {
            movedKeyboard->mCursorKeyIndex = EDIT_ADDR_KEY_REMOVE_CHAR;
        } else {
            movedKeyboard->mCursorKeyIndex = EDIT_ADDR_KEY_NEXT_GROUP;
        }
    } else if (nextKeyIndex == -2) {
        topRowSavedKeyIndex = movedKeyboard->mPreviousKeyIndex;
        if (topRowSavedKeyIndex == EDIT_ADDR_KEY_TOP_MIDDLE || topRowSavedKeyIndex == EDIT_ADDR_KEY_REMOVE_CHAR) {
            movedKeyboard->mCursorKeyIndex = EDIT_ADDR_KEY_TOP_MIDDLE;
        } else {
            movedKeyboard->mCursorKeyIndex = EDIT_ADDR_KEY_TOP_RIGHT;
        }
    }
    PlaceEditAddrKeyboardCursor();
    StartSoundSeq(SOUND_SEQ_CURSOR);
}
