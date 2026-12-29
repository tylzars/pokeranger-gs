#include "ov004/edit_keyboard.h"
#include "ov004/link_level.h"
#include "ov004/exp_heap.h"
#include "ov004/edit_keyboard_slide_in.h"
#include "ov004/edit_keyboard_rows_and_page.h"
#include "ov004/edit.h"
#include "ov004/edit_keyboard_cursor_and_slide_out.h"
#include "ov004/nce_oam.h"
#include "ov004/text_canvas.h"
#include "ov004/tasks.h"
#include "ov004/edit_keyboard_touch_released.h"
#include "ov004/edit_keyboard_touch_down.h"
#include "ov004/task_input.h"
#include "ov004/sound_data.h"
#include "ov004/edit_keyboard_touch.h"
#include "ov004/edit_addr_keyboard.h"
#include "fixed_hardware_divide.h"
#include "sprite_animation_control.h"
#include "ov004/sound_seqs.h"

const struct ObjectPosition gEditKeyboardRow4KeyPositions[2] = {{4, 0xaa}, {0x84, 0xaa}};
u16 gEditKeyboardPage0KeyTexts[49] = {'1', '2', '3', '4', '5', '6', '7', '8',  '9',  '0', '-', '=', 'q',
                                      'w', 'e', 'r', 't', 'y', 'u', 'i', 'o',  'p',  '[', ']', 'a', 's',
                                      'd', 'f', 'g', 'h', 'j', 'k', 'l', ';',  '\'', '`', 'z', 'x', 'c',
                                      'v', 'b', 'n', 'm', ',', '.', '/', '\\', ' ',  0};
u16 gEditKeyboardPage1KeyTexts[49] = {'!', '@', '#', '$', '%', '^', '&', '*', '(', ')', '_', '+', 'Q',
                                      'W', 'E', 'R', 'T', 'Y', 'U', 'I', 'O', 'P', '{', '}', 'A', 'S',
                                      'D', 'F', 'G', 'H', 'J', 'K', 'L', ':', '"', '~', 'Z', 'X', 'C',
                                      'V', 'B', 'N', 'M', '<', '>', '?', '|', ' ', 0};
const u8 gEditKeyboardExtraKeyImages[4] = {0x3a, 0x3b, 0x35, 0x39};
const u8 gEditKeyboardRow4KeyImages[2] = {0x3c, 0x3d};
const u8 gEditKeyboardKeyPalettes[2] = {2, 3};
const u8 gEditKeyboardRow4Inputs[2] = {0x82, 0x83};
const u16 gEditKeyboardRow4KeySize[2] = {0x78, 0x12};
const u16 gEditKeyboardKeySize[2] = {0x11, 0x12};
s32 gEditKeyboardExtraKeySoundSeqs[4] = {SOUND_SEQ_KEY_TOUCH, SOUND_SEQ_KEY_TOUCH, SOUND_SEQ_KEY_TOUCH,
                                         SOUND_SEQ_REMOVE_KEY_TOUCH};
u16 gEditKeyboardPage2KeyTexts[49] = {'1', '2', '3', '4', '5', '6', '7', '8',  '9',  '0', '-', '=', 'Q',
                                      'W', 'E', 'R', 'T', 'Y', 'U', 'I', 'O',  'P',  '[', ']', 'A', 'S',
                                      'D', 'F', 'G', 'H', 'J', 'K', 'L', ';',  '\'', '`', 'Z', 'X', 'C',
                                      'V', 'B', 'N', 'M', ',', '.', '/', '\\', ' ',  0};
char *gEditKeyboardPageInputs[3] = {"1234567890-=qwertyuiop[]asdfghjkl;'`zxcvbnm,./\\",
                                    "!@#$%^&*()_+QWERTYUIOP{}ASDFGHJKL:\"~ZXCVBNM<>?|",
                                    "1234567890-=QWERTYUIOP[]ASDFGHJKL;'`ZXCVBNM,./\\"};
u16 *gEditKeyboardPageKeyTexts[3] = {gEditKeyboardPage0KeyTexts, gEditKeyboardPage1KeyTexts,
                                     gEditKeyboardPage2KeyTexts};
const u8 gEditKeyboardRow4HighlightValues[2] = {4, 5};
const u16 gEditKeyboardRowTextAreaSize[2] = {0x1c, 2};
const struct ObjectSize gEditKeyboardExtraKeySizes[4] = {{0x1b, 0x12}, {0x20, 0x12}, {0x28, 0x12}, {0x20, 0x12}};
const u8 gEditKeyboardExtraKeyInputs[5] = {0xff, 0xff, 0x20, 0x80, 0x0};
const struct ObjectPosition gEditKeyboardKeyPositions[47] = {
    {4, 81},    {22, 81},   {40, 81},   {58, 81},   {76, 81},   {94, 81},   {112, 81},  {130, 81},
    {148, 81},  {166, 81},  {184, 81},  {202, 81},  {32, 103},  {50, 103},  {68, 103},  {86, 103},
    {104, 103}, {122, 103}, {140, 103}, {158, 103}, {176, 103}, {194, 103}, {212, 103}, {230, 103},
    {37, 125},  {55, 125},  {73, 125},  {91, 125},  {109, 125}, {127, 125}, {145, 125}, {163, 125},
    {181, 125}, {199, 125}, {217, 125}, {235, 125}, {45, 147},  {63, 147},  {81, 147},  {99, 147},
    {117, 147}, {135, 147}, {153, 147}, {171, 147}, {189, 147}, {207, 147}, {225, 147}};
const struct ObjectPosition gEditKeyboardExtraKeyPositions[4] = {{4, 0x67}, {4, 0x7d}, {4, 0x93}, {0xdc, 0x51}};

struct ZeroedTextRect : TextRect {
    ZeroedTextRect() {
        TextRect *rect = this;
        rect->mWidth = 0;
        rect->mHeight = 0;
        rect->mX = 0;
        rect->mY = 0;
    }
};

void CreateEditKeyboard(void) {
    EditKeyboard *keyboard;
    s32 keyIndex;
    OamEntry *effectKey;
    OamEntry *priorityKey;
    const u8 *extraKeyImage;
    s32 extraKeyScreen;
    s32 extraKeyImageIndex;
    OamEntry *effectExtraKey;
    OamEntry *priorityExtraKey;
    const u8 *row4KeyImage;
    s32 row4Screen;
    s32 affineIndex;
    s32 row4ImageIndex;
    s32 index;
    s32 rowIndex;
    s32 charStart;
    s32 charIndex;
    s32 columnIndex;
    ZeroedTextRect textRect;
    s32 entryCount;
    struct KeyText text;

    textRect.mWidth = 0x11;
    textRect.mHeight = 0x12;
    keyboard = (EditKeyboard *) AllocZeroedExpHeapBlock(sizeof(*keyboard), 4);
    gEditKeyboard = keyboard;
    keyboard->mInput = EDIT_KEYBOARD_INPUT_NOT_READY;
    keyIndex = 0;
    gEditKeyboard->mCursorKeyIndex = keyIndex;
    gEditKeyboard->mRemoveCharEnabled = 1;
    gEditKeyboard->mAddCharEnabled = 1;
    do {
        gEditKeyboard->mKeys[keyIndex] = CreateOamEntryFromNceImage(0, 0x34);
        effectKey = gEditKeyboard->mKeys[keyIndex];
        effectKey->mAttr01 =
            (effectKey->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK) | OAM_ENTRY_EFFECT_HIDDEN;
        priorityKey = gEditKeyboard->mKeys[keyIndex];
        keyIndex++;
        priorityKey->mAttr2 = (priorityKey->mAttr2 & ~0xc00) | 0xc00;
    } while (keyIndex < EDIT_KEY_MAIN_COUNT);
    keyIndex = 0;
    extraKeyImage = gEditKeyboardExtraKeyImages;
    extraKeyScreen = 0;
    do {
        extraKeyImageIndex = *extraKeyImage;
        extraKeyImage++;
        gEditKeyboard->mExtraKeys[keyIndex] = CreateOamEntryFromNceImage(extraKeyScreen, extraKeyImageIndex);
        effectExtraKey = gEditKeyboard->mExtraKeys[keyIndex];
        effectExtraKey->mAttr01 =
            (effectExtraKey->mAttr01 & OAM_ENTRY_NOT_EFFECT_AND_AFFINE_INDEX_MASK) | OAM_ENTRY_EFFECT_HIDDEN;
        priorityExtraKey = gEditKeyboard->mExtraKeys[keyIndex];
        keyIndex++;
        priorityExtraKey->mAttr2 = (priorityExtraKey->mAttr2 & ~0xc00) | 0xc00;
    } while (keyIndex < 4);
    row4KeyImage = gEditKeyboardRow4KeyImages;
    row4Screen = 0;
    affineIndex = 0;
    for (index = 0; index < 2; index++) {
        row4ImageIndex = *row4KeyImage;
        row4KeyImage++;
        gEditKeyboard->mRow4Keys[index] = CreateOamRangeFromNceImage(row4Screen, row4ImageIndex, 1);
        SetOamRangeEffect(gEditKeyboard->mRow4Keys[index], OAM_RANGE_ALL_ENTRIES, 0x200, affineIndex);
        SetOamRangePriority(gEditKeyboard->mRow4Keys[index], OAM_RANGE_ALL_ENTRIES, 3);
    }
    index = 0;
    text.mTerminator = index;
    do {
        rowIndex = 0;
        charStart = 0;
        do {
            gEditKeyboard->mRowTexts[index][rowIndex] = CreateObjTextCanvas(
                0, gEditKeyboardRowTextAreaSize[0], gEditKeyboardRowTextAreaSize[1], 0, &entryCount, 0);
            charIndex = charStart;
            textRect.mX = 0;
            columnIndex = 0;
            do {
                text.mChar = gEditKeyboardPageKeyTexts[index][charIndex];
                DrawCanvasTextRect(&gEditKeyboard->mRowTexts[index][rowIndex]->mCanvas, textRect.mX, textRect.mY,
                                   textRect.mWidth, textRect.mHeight, 2,
                                   (TEXT_CANVAS_FLAG_MIDDLE | TEXT_CANVAS_FLAG_CENTER), &text);
                columnIndex++;
                charIndex++;
                textRect.mX = textRect.mX + 0x12;
            } while (columnIndex < 0xc);
            if (index == 0) {
                gEditKeyboard->mRowTextRanges[rowIndex] = (CreateOamRange(0, entryCount, 1));
            }
            charStart += 0xc;
            rowIndex++;
        } while (rowIndex < 4);
        index++;
    } while (index < 3);
    gEditKeyboard->mCursor = CreateOamRangeFromNceImage(0, 0x40, 1);
    SetOamRangeEffect(gEditKeyboard->mCursor, OAM_RANGE_ALL_ENTRIES, 0x200, 0);
    SetOamRangePriority(gEditKeyboard->mCursor, OAM_RANGE_ALL_ENTRIES, 2);
    gEditKeyboard->mStepTask = AddTask(TASK_LIST_MAIN, AdvanceEditKeyboardSlideInRow0, NULL, 0x78);
    SetEditKeyboardRowY(gEditKeyboard->mPage, 0, 0xc0);
}

void StartEditKeyboardSlideOut(void) {
    DeleteOamRange(gEditKeyboard->mCursor);
    SetTaskCallback(gEditKeyboard->mStepTask, AdvanceEditKeyboardSlideOutRow4);
}

u8 GetEditKeyboardInput(void) {
    return gEditKeyboard->mInput;
}

void SetEditKeyboardRemoveCharEnabled(u8 canRemove) {
    gEditKeyboard->mRemoveCharEnabled = canRemove;
}

void SetEditKeyboardAddCharEnabled(u8 canAdd) {
    gEditKeyboard->mAddCharEnabled = canAdd;
}

BOOL HasEditKeyboard(void) {
    s32 result;

    if (gEditKeyboard) {
        result = TRUE;
    } else {
        result = FALSE;
    }
    return result;
}

void AdvanceEditKeyboardSlideInRow0(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;

    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[0], (u32 *) &xPos, (u32 *) &yPos);
    yPos -= 0xc;
    if (yPos > 0x51) {
        SetEditKeyboardRowY(gEditKeyboard->mPage, 0, yPos);
        return;
    }
    SetEditKeyboardRowY(gEditKeyboard->mPage, 0, 0x51);
    SetEditKeyboardRowY(gEditKeyboard->mPage, 1, 0xc0);
    SetTaskCallback(task, AdvanceEditKeyboardSlideInRow1);
}

void AdvanceEditKeyboardSlideInRow1(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;

    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[12], (u32 *) &xPos, (u32 *) &yPos);
    yPos -= 0xc;
    if (yPos > 0x67) {
        SetEditKeyboardRowY(gEditKeyboard->mPage, 1, yPos);
        return;
    }
    SetEditKeyboardRowY(gEditKeyboard->mPage, 1, 0x67);
    SetEditKeyboardRowY(gEditKeyboard->mPage, 2, 0xc0);
    SetTaskCallback(task, AdvanceEditKeyboardSlideInRow2);
}

void AdvanceEditKeyboardSlideInRow2(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;

    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[24], (u32 *) &xPos, (u32 *) &yPos);
    yPos -= 0xc;
    if (yPos > 0x7d) {
        SetEditKeyboardRowY(gEditKeyboard->mPage, 2, yPos);
        return;
    }
    SetEditKeyboardRowY(gEditKeyboard->mPage, 2, 0x7d);
    SetEditKeyboardRowY(gEditKeyboard->mPage, 3, 0xc0);
    SetTaskCallback(task, AdvanceEditKeyboardSlideInRow3);
}

void AdvanceEditKeyboardSlideInRow3(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;

    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[36], (u32 *) &xPos, (u32 *) &yPos);
    yPos -= 0xc;
    if (yPos > 0x93) {
        SetEditKeyboardRowY(gEditKeyboard->mPage, 3, yPos);
        return;
    }
    SetEditKeyboardRowY(gEditKeyboard->mPage, 3, 0x93);
    SetEditKeyboardRowY(gEditKeyboard->mPage, 4, 0xc0);
    SetTaskCallback(task, AdvanceEditKeyboardSlideInRow4);
}

void AdvanceEditKeyboardSlideInRow4(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;

    GetOamRangeEntryPosition(gEditKeyboard->mRow4Keys[0], 0, &xPos, &yPos);
    yPos -= 0xc;
    if (yPos > 0xaa) {
        SetEditKeyboardRowY(gEditKeyboard->mPage, 4, yPos);
        return;
    }
    SetEditKeyboardRowY(gEditKeyboard->mPage, 4, 0xaa);
    PlaceEditKeyboardCursor();
    SetTaskCallback(task, AdvanceEditKeyboardInput);
}

void AdvanceEditKeyboardInput(TaskEntry *task, void *arg) {
    AdvanceEditKeyboardTouchPressed();
    AdvanceEditKeyboardTouchReleased();
    AdvanceEditKeyboardTouchDown();
    UpdateEditKeyboardPad();
}

void AdvanceEditKeyboardTouchPressed(void) {
    BOOL pressed;
    const struct ObjectPosition *position;
    s32 keyIndex;
    EditKeyboard *keyboard;
    const struct ObjectSize *size;
    BOOL bottomPressed;
    Rect keyRect;

    pressed = IsTouchPressedInRect(&gTouchScreenRect);
    if (!pressed) {
        return;
    }
    gEditKeyboard->mPressedKeyIndex = -1;
    position = gEditKeyboardKeyPositions;
    keyIndex = 0;
    do {
        ComputeRectFromOriginAndSize(&position->mX, gEditKeyboardKeySize, &keyRect);
        if (IsTouchPressedInRect(&keyRect)) {
            if (gEditKeyboard->mAddCharEnabled == 0) {
                StartSoundSeq(SOUND_SEQ_ERROR);
                return;
            }
            StartSoundSeq(SOUND_SEQ_KEY_TOUCH);
            keyboard = gEditKeyboard;
            keyboard->mPressedKeyIndex = keyIndex;
            return;
        }
        keyIndex++;
        position++;
    } while (keyIndex < EDIT_KEY_MAIN_COUNT);
    size = gEditKeyboardExtraKeySizes;
    position = gEditKeyboardExtraKeyPositions;
    keyIndex = 0;
    do {
        ComputeRectFromOriginAndSize(&position->mX, &size->mWidth, &keyRect);
        if (IsTouchPressedInRect(&keyRect)) {
            if ((keyIndex == 3 && gEditKeyboard->mRemoveCharEnabled == 0) ||
                (keyIndex == 2 && gEditKeyboard->mAddCharEnabled == 0)) {
                StartSoundSeq(SOUND_SEQ_ERROR);
                return;
            }
            StartSoundSeq(gEditKeyboardExtraKeySoundSeqs[keyIndex]);
            keyboard = gEditKeyboard;
            keyboard->mPressedKeyIndex = keyIndex + EDIT_KEY_MAIN_COUNT;
            return;
        }
        keyIndex++;
        size++;
        position++;
    } while (keyIndex < 4);
    position = gEditKeyboardRow4KeyPositions;
    keyIndex = 0;
    do {
        ComputeRectFromOriginAndSize(&position->mX, gEditKeyboardRow4KeySize, &keyRect);
        bottomPressed = IsTouchPressedInRect(&keyRect);
        if (bottomPressed) {
            StartSoundSeq(SOUND_SEQ_KEY_TOUCH);
            keyboard = gEditKeyboard;
            keyboard->mPressedKeyIndex = keyIndex + EDIT_KEY_BOTTOM_LEFT;
            return;
        }
        keyIndex++;
        position++;
    } while (keyIndex < 2);
}

void AdvanceEditKeyboardTouchReleased(void) {
    Rect keyRect;
    s32 i;

    gEditKeyboard->mInput = 0;
    if (!IsTouchReleasedInRect(&gTouchScreenRect)) {
        return;
    }
    for (i = 0; i < EDIT_KEY_MAIN_COUNT; i++) {
        ComputeRectFromOriginAndSize(&gEditKeyboardKeyPositions[i].mX, gEditKeyboardKeySize, &keyRect);
        if (IsTouchReleasedInRect(&keyRect)) {
            if (gEditKeyboard->mPressedKeyIndex != i) {
                return;
            }
            gEditKeyboard->mInput = ((u8 *) gEditKeyboardPageInputs[gEditKeyboard->mPage])[i];
            if (gEditKeyboard->mPage == EDIT_KEYBOARD_PAGE1) {
                ChangeEditKeyboardPage(0);
            }
            gEditKeyboard->mCursorKeyIndex = i;
            PlaceEditKeyboardCursor();
            return;
        }
    }
    for (i = 2; i < 4; i++) {
        ComputeRectFromOriginAndSize(&gEditKeyboardExtraKeyPositions[i].mX, &gEditKeyboardExtraKeySizes[i].mWidth,
                                     &keyRect);
        if (IsTouchReleasedInRect(&keyRect)) {
            if (gEditKeyboard->mPressedKeyIndex != i + EDIT_KEY_MAIN_COUNT) {
                return;
            }
            gEditKeyboard->mInput = gEditKeyboardExtraKeyInputs[i];
            if (gEditKeyboard->mPage == EDIT_KEYBOARD_PAGE1) {
                ChangeEditKeyboardPage(0);
            }
            gEditKeyboard->mCursorKeyIndex = i + EDIT_KEY_MAIN_COUNT;
            PlaceEditKeyboardCursor();
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        ComputeRectFromOriginAndSize(&gEditKeyboardRow4KeyPositions[i].mX, gEditKeyboardRow4KeySize, &keyRect);
        if (IsTouchReleasedInRect(&keyRect)) {
            if (gEditKeyboard->mPressedKeyIndex != i + EDIT_KEY_BOTTOM_LEFT) {
                return;
            }
            gEditKeyboard->mInput = gEditKeyboardRow4Inputs[i];
            gEditKeyboard->mCursorKeyIndex = i + EDIT_KEY_BOTTOM_LEFT;
            PlaceEditKeyboardCursor();
            return;
        }
    }
    ComputeRectFromOriginAndSize(&gEditKeyboardExtraKeyPositions[0].mX, &gEditKeyboardExtraKeySizes[0].mWidth,
                                 &keyRect);
    if (IsTouchReleasedInRect(&keyRect)) {
        if (gEditKeyboard->mPressedKeyIndex != EDIT_KEY_PAGE2_TOGGLE) {
            return;
        }
        ToggleEditKeyboardPage2();
        gEditKeyboard->mCursorKeyIndex = EDIT_KEY_PAGE2_TOGGLE;
        PlaceEditKeyboardCursor();
        return;
    }
    ComputeRectFromOriginAndSize(&gEditKeyboardExtraKeyPositions[1].mX, &gEditKeyboardExtraKeySizes[1].mWidth,
                                 &keyRect);
    if (IsTouchReleasedInRect(&keyRect)) {
        if (gEditKeyboard->mPressedKeyIndex != EDIT_KEY_PAGE1_TOGGLE) {
            return;
        }
        ToggleEditKeyboardPage1();
        gEditKeyboard->mCursorKeyIndex = EDIT_KEY_PAGE1_TOGGLE;
        PlaceEditKeyboardCursor();
    }
}

void ToggleEditKeyboardPage2(void) {
    u32 page;
    if (gEditKeyboard->mPage == EDIT_KEYBOARD_PAGE2) {
        page = EDIT_KEYBOARD_PAGE0;
    } else {
        page = EDIT_KEYBOARD_PAGE2;
    }
    ChangeEditKeyboardPage(page);
    StartSoundSeq(SOUND_SEQ_KEY_INPUT);
}

void ToggleEditKeyboardPage1(void) {
    ChangeEditKeyboardPage((gEditKeyboard->mPage != EDIT_KEYBOARD_PAGE1));
    StartSoundSeq(SOUND_SEQ_KEY_INPUT);
}

void AdvanceEditKeyboardTouchDown(void) {
    Rect keyRect;
    s32 i;

    if (IsTouchDownInRect(&gTouchScreenRect)) {
        for (i = 0; i < EDIT_KEY_MAIN_COUNT; i++) {
            ComputeRectFromOriginAndSize(&gEditKeyboardKeyPositions[i].mX, gEditKeyboardKeySize, &keyRect);
            if (IsTouchDownInRect(&keyRect)) {
                if (gEditKeyboard->mPressedKeyIndex != i) {
                    goto clearHighlight;
                }
                ChangeEditKeyboardHighlight(i);
                goto resetRepeat;
            }
        }
        for (i = 2; i < 4; i++) {
            ComputeRectFromOriginAndSize(&gEditKeyboardExtraKeyPositions[i].mX, &gEditKeyboardExtraKeySizes[i].mWidth,
                                         &keyRect);
            if (IsTouchDownInRect(&keyRect)) {
                if (gEditKeyboard->mPressedKeyIndex != i + EDIT_KEY_MAIN_COUNT) {
                    goto clearHighlight;
                }
                ChangeEditKeyboardHighlight(i + EDIT_KEY_MAIN_COUNT);
                if (i != 3) {
                    return;
                }
                if (++gEditKeyboard->mRepeatCalls < EDIT_KEYBOARD_REPEAT_DELAY_CALLS) {
                    return;
                }
                if (gEditKeyboard->mRemoveCharEnabled == 0) {
                    StartSoundSeq(SOUND_SEQ_ERROR);
                    gEditKeyboard->mPressedKeyIndex = -1;
                    return;
                }
                gEditKeyboard->mInput = EDIT_KEYBOARD_INPUT_REMOVE_CHAR;
                gEditKeyboard->mRepeatCalls -= 7;
                return;
            }
        }
        for (i = 0; i < 2; i++) {
            ComputeRectFromOriginAndSize(&gEditKeyboardRow4KeyPositions[i].mX, gEditKeyboardRow4KeySize, &keyRect);
            if (IsTouchDownInRect(&keyRect)) {
                if (gEditKeyboard->mPressedKeyIndex != i + EDIT_KEY_BOTTOM_LEFT) {
                    goto clearHighlight;
                }
                ChangeEditKeyboardHighlight(i + EDIT_KEY_BOTTOM_LEFT);
                goto resetRepeat;
            }
        }
    }
clearHighlight:
    ChangeEditKeyboardHighlight(-1);
resetRepeat:
    gEditKeyboard->mRepeatCalls = 0;
}

void ChangeEditKeyboardHighlight(int keyIndex) {
    if (keyIndex != gEditKeyboard->mHighlightedKeyIndex) {
        SetEditKeyboardKeyHighlight(keyIndex, 1);
        SetEditKeyboardKeyHighlight(gEditKeyboard->mHighlightedKeyIndex, 0);
        gEditKeyboard->mHighlightedKeyIndex = keyIndex;
    }
}

void UpdateEditKeyboardPad(void) {
    s32 cursorKeyIndex;
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_LEFT) != FALSE) {
        MoveEditKeyboardCursor(0);
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_UP) != FALSE) {
        MoveEditKeyboardCursor(1);
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_RIGHT) != FALSE) {
        MoveEditKeyboardCursor(2);
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_DIRECTION_DOWN) != FALSE) {
        MoveEditKeyboardCursor(3);
    }
    if (AreKeysPressed(PAD_KEY_A) != FALSE) {
        cursorKeyIndex = gEditKeyboard->mCursorKeyIndex;
        if (cursorKeyIndex < EDIT_KEY_MAIN_COUNT) {
            if (gEditKeyboard->mAddCharEnabled == 0) {
                StartSoundSeq(SOUND_SEQ_ERROR);
                return;
            }
            gEditKeyboard->mInput = ((u8 *) gEditKeyboardPageInputs[gEditKeyboard->mPage])[cursorKeyIndex];
            if (gEditKeyboard->mPage == EDIT_KEYBOARD_PAGE1) {
                ChangeEditKeyboardPage(EDIT_KEYBOARD_PAGE0);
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
                        StartSoundSeq(SOUND_SEQ_ERROR);
                        return;
                    }
                    break;
                case EDIT_KEY_REMOVE - EDIT_KEY_MAIN_COUNT:
                    if (gEditKeyboard->mRemoveCharEnabled == 0) {
                        StartSoundSeq(SOUND_SEQ_ERROR);
                        return;
                    }
                    break;
            }
            if (gEditKeyboard->mPage == EDIT_KEYBOARD_PAGE1) {
                ChangeEditKeyboardPage(EDIT_KEYBOARD_PAGE0);
            }
            gEditKeyboard->mInput = gEditKeyboardExtraKeyInputs[cursorKeyIndex - EDIT_KEY_MAIN_COUNT];
            return;
        }
        gEditKeyboard->mInput = gEditKeyboardRow4Inputs[cursorKeyIndex - EDIT_KEY_BOTTOM_LEFT];
    }
    if (AreKeysPressedOrRepeated(PAD_KEY_B) != FALSE) {
        if (gEditKeyboard->mRemoveCharEnabled == 0) {
            if (gEditKeyboard->mRemoveDisabledSoundPlayed != 0) {
                return;
            }
            StartSoundSeq(SOUND_SEQ_ERROR);
            gEditKeyboard->mRemoveDisabledSoundPlayed = 1;
            return;
        }
        gEditKeyboard->mInput = EDIT_KEYBOARD_INPUT_REMOVE_CHAR;
    } else if (AreKeysReleased(PAD_KEY_B) != FALSE) {
        gEditKeyboard->mRemoveDisabledSoundPlayed = 0;
    }
    if (AreKeysPressed(PAD_KEY_X) != FALSE) {
        ToggleEditKeyboardPage2();
    }
    if (AreKeysPressed(PAD_KEY_Y) != FALSE) {
        ToggleEditKeyboardPage1();
    }
}

static inline void PlaceEditKeyboardKey(s32 j, s32 x, s32 y) {
    ClearOamAffine(gEditKeyboard->mKeys[j]);
    SetOamPosition(gEditKeyboard->mKeys[j], x, y);
}

static inline void PlaceEditKeyboardExtraKey(s32 j, s32 x, s32 y) {
    ClearOamAffine(gEditKeyboard->mExtraKeys[j]);
    SetOamPosition(gEditKeyboard->mExtraKeys[j], x, y);
}

void SetEditKeyboardRowY(u32 page, s32 rowIndex, u32 yPos) {
    s32 firstKeyIndex = rowIndex * 12;
    EditKeyboardRowCounts keyCounts = {{12, 12, 12, 11, 0}};
    EditKeyboardRowCounts extraKeyCounts = {{1, 1, 1, 1, 0}};
    EditKeyboardRowCounts row4KeyCounts = {{0, 0, 0, 0, 2}};
    s32 j;
    s32 i;

    j = firstKeyIndex;
    for (i = 0; i < keyCounts.mCounts[rowIndex]; i++, j++) {
        PlaceEditKeyboardKey(j, gEditKeyboardKeyPositions[j].mX, yPos);
    }
    if (rowIndex < 4) {
        ArrangeObjTextCanvasRange(gEditKeyboard->mRowTexts[page][rowIndex], gEditKeyboardKeyPositions[firstKeyIndex].mX,
                                  yPos, gEditKeyboard->mRowTextRanges[rowIndex], 2);
    }
    j = FX_ModS32(rowIndex + 3, 4);
    for (i = 0; i < extraKeyCounts.mCounts[rowIndex]; i++) {
        PlaceEditKeyboardExtraKey(j, gEditKeyboardExtraKeyPositions[j].mX, yPos);
    }
    for (i = 0; i < row4KeyCounts.mCounts[rowIndex]; i++) {
        SetOamRangeEffect(gEditKeyboard->mRow4Keys[i], OAM_RANGE_ALL_ENTRIES, 0, 0);
        SetOamRangePosition(gEditKeyboard->mRow4Keys[i], OAM_RANGE_ALL_ENTRIES, gEditKeyboardRow4KeyPositions[i].mX,
                            yPos);
    }
}

void ChangeEditKeyboardPage(int page) {
    s32 rowIndex;
    s32 page2Highlight;
    s32 page1Highlight;

    page2Highlight = 0;
    page1Highlight = 0;
    gEditKeyboard->mPage = page;
    for (rowIndex = 0; rowIndex < 4; rowIndex++) {
        SetEditKeyboardRowY(page, rowIndex, gEditKeyboardKeyPositions[rowIndex * 0xc].mY);
    }
    if (page == EDIT_KEYBOARD_PAGE2) {
        page2Highlight = 1;
    } else if (page == EDIT_KEYBOARD_PAGE1) {
        page1Highlight = 1;
    }
    SetEditKeyboardKeyHighlight(EDIT_KEY_PAGE2_TOGGLE, page2Highlight);
    SetEditKeyboardKeyHighlight(EDIT_KEY_PAGE1_TOGGLE, page1Highlight);
}

const u16 gEditKeyboardCursorPositions[53][2] = {
    {2, 0x4f},    {0x14, 0x4f}, {0x26, 0x4f}, {0x38, 0x4f}, {0x4a, 0x4f}, {0x5c, 0x4f}, {0x6e, 0x4f}, {0x80, 0x4f},
    {0x92, 0x4f}, {0xa4, 0x4f}, {0xb6, 0x4f}, {0xc8, 0x4f}, {0x1e, 0x65}, {0x30, 0x65}, {0x42, 0x65}, {0x54, 0x65},
    {0x66, 0x65}, {0x78, 0x65}, {0x8a, 0x65}, {0x9c, 0x65}, {0xae, 0x65}, {0xc0, 0x65}, {0xd2, 0x65}, {0xe4, 0x65},
    {0x23, 0x7b}, {0x35, 0x7b}, {0x47, 0x7b}, {0x59, 0x7b}, {0x6b, 0x7b}, {0x7d, 0x7b}, {0x8f, 0x7b}, {0xa1, 0x7b},
    {0xb3, 0x7b}, {0xc5, 0x7b}, {0xd7, 0x7b}, {0xe9, 0x7b}, {0x2b, 0x91}, {0x3d, 0x91}, {0x4f, 0x91}, {0x61, 0x91},
    {0x73, 0x91}, {0x85, 0x91}, {0x97, 0x91}, {0xa9, 0x91}, {0xbb, 0x91}, {0xcd, 0x91}, {0xdf, 0x91}, {2, 0x65},
    {2, 0x7b},    {2, 0x91},    {0xda, 0x4f}, {2, 0xa8},    {0x82, 0xa8}};
const s8 gEditKeyboardCursorMoves[53][4] = {
    {0x32, 0x33, 1, 0x2f},    {0, 0x33, 2, 0xc},        {1, 0x33, 3, 0xd},        {2, 0x33, 4, 0xe},
    {3, 0x33, 5, 0xf},        {4, 0x33, 6, 0x10},       {5, 0x34, 7, 0x11},       {6, 0x34, 8, 0x12},
    {7, 0x34, 9, 0x13},       {8, 0x34, 0xa, 0x14},     {9, 0x34, 0xb, 0x15},     {0xa, 0x34, 0x32, 0x16},
    {0x2f, 1, 0xd, 0x18},     {0xc, 2, 0xe, 0x19},      {0xd, 3, 0xf, 0x1a},      {0xe, 4, 0x10, 0x1b},
    {0xf, 5, 0x11, 0x1c},     {0x10, 6, 0x12, 0x1d},    {0x11, 7, 0x13, 0x1e},    {0x12, 8, 0x14, 0x1f},
    {0x13, 9, 0x15, 0x20},    {0x14, 0xa, 0x16, 0x21},  {0x15, 0xb, 0x17, 0x22},  {0x16, 0x32, 0x2f, 0x23},
    {0x30, 0xc, 0x19, 0x24},  {0x18, 0xd, 0x1a, 0x25},  {0x19, 0xe, 0x1b, 0x26},  {0x1a, 0xf, 0x1c, 0x27},
    {0x1b, 0x10, 0x1d, 0x28}, {0x1c, 0x11, 0x1e, 0x29}, {0x1d, 0x12, 0x1f, 0x2a}, {0x1e, 0x13, 0x20, 0x2b},
    {0x1f, 0x14, 0x21, 0x2c}, {0x20, 0x15, 0x22, 0x2d}, {0x21, 0x16, 0x23, 0x2e}, {0x22, 0x17, 0x30, 0x2e},
    {0x31, 0x18, 0x25, 0x33}, {0x24, 0x19, 0x26, 0x33}, {0x25, 0x1a, 0x27, 0x33}, {0x26, 0x1b, 0x28, 0x33},
    {0x27, 0x1c, 0x29, 0x33}, {0x28, 0x1d, 0x2a, 0x34}, {0x29, 0x1e, 0x2b, 0x34}, {0x2a, 0x1f, 0x2c, 0x34},
    {0x2b, 0x20, 0x2d, 0x34}, {0x2c, 0x21, 0x2e, 0x34}, {0x2d, -1, 0x31, 0x34},   {0x17, 0, 0xc, 0x30},
    {0x23, 0x2f, 0x18, 0x31}, {0x2e, 0x30, 0x24, 0x33}, {0xb, 0x34, 0, 0x17},     {0x34, -2, 0x34, -4},
    {0x33, -3, 0x33, -5}};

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
    SetOamRangeMode(gEditKeyboard->mRow4Keys[keyIndex - EDIT_KEY_BOTTOM_LEFT], OAM_RANGE_ALL_ENTRIES, 0,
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
    CopyNceImageToOamEntries(0, imageIndex, GetOamRangeEntry(gEditKeyboard->mCursor, 0));
    SetOamRangePriority(gEditKeyboard->mCursor, OAM_RANGE_ALL_ENTRIES, 2);
    SetOamRangePosition(gEditKeyboard->mCursor, OAM_RANGE_ALL_ENTRIES,
                        gEditKeyboardCursorPositions[gEditKeyboard->mCursorKeyIndex][0],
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
    StartSoundSeq(SOUND_SEQ_CURSOR);
}

void AdvanceEditKeyboardSlideOutRow4(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditKeyboardOutG2_GetOBJPosition(GetOamRangeEntry(gEditKeyboard->mRow4Keys[0], 0), (u32 *) &xPos, (u32 *) &yPos);
    yPos += 12;
    SetEditKeyboardRowY(gEditKeyboard->mPage, 4, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditKeyboardSlideOutRow3);
    }
}

void AdvanceEditKeyboardSlideOutRow3(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[36], (u32 *) &xPos, (u32 *) &yPos);
    yPos += 12;
    SetEditKeyboardRowY(gEditKeyboard->mPage, 3, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditKeyboardSlideOutRow2);
    }
}

void AdvanceEditKeyboardSlideOutRow2(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[24], (u32 *) &xPos, (u32 *) &yPos);
    yPos += 12;
    SetEditKeyboardRowY(gEditKeyboard->mPage, 2, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditKeyboardSlideOutRow1);
    }
}

void AdvanceEditKeyboardSlideOutRow1(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[12], (u32 *) &xPos, (u32 *) &yPos);
    yPos += 12;
    SetEditKeyboardRowY(gEditKeyboard->mPage, 1, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditKeyboardSlideOutRow0);
    }
}

void AdvanceEditKeyboardSlideOutRow0(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[0], (u32 *) &xPos, (u32 *) &yPos);
    yPos += 12;
    SetEditKeyboardRowY(gEditKeyboard->mPage, 0, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, ReleaseEditKeyboard);
    }
}
