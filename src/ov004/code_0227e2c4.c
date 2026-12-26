#include "ov004/code_0227e120.h"
#include "types.h"
#include "registers.h"
#include "code_02085380.h"
#include "ov004/code_022963c4.h"
#include "ov004/code_02297ef4_ov004.h"
#include "ov004/code_02297538.h"
#include "ov004/code_02295e38.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02298698.h"
#include "ov004/code_022971ac.h"
#include "ov004/code_0227d1c8.h"
#include "ov004/code_0227e2c4.h"
#include "ov004/code_0229768c.h"
#include "ov004/sound_data.h"
#include "code_020724c8.h"
#include "ov004/task_input.h"
#include "ov004/code_0227ff70.h"

u16 data_ov004_022b1cf0[50] = {'1',  '2', '3', '4', '5', '6', '7', '8', '9', '0', '-', '=', 'Q',  'W', 'E', 'R', 'T',
                               'Y',  'U', 'I', 'O', 'P', '[', ']', 'A', 'S', 'D', 'F', 'G', 'H',  'J', 'K', 'L', ';',
                               '\'', '`', 'Z', 'X', 'C', 'V', 'B', 'N', 'M', ',', '.', '/', '\\', ' ', 0,   0};

u16 data_ov004_022b1c8c[50] = {'!', '@', '#', '$', '%', '^', '&', '*', '(', ')', '_', '+', 'Q', 'W', 'E', 'R', 'T',
                               'Y', 'U', 'I', 'O', 'P', '{', '}', 'A', 'S', 'D', 'F', 'G', 'H', 'J', 'K', 'L', ':',
                               '"', '~', 'Z', 'X', 'C', 'V', 'B', 'N', 'M', '<', '>', '?', '|', ' ', 0,   0};

u16 data_ov004_022b1c28[50] = {'1',  '2', '3', '4', '5', '6', '7', '8', '9', '0', '-', '=', 'q',  'w', 'e', 'r', 't',
                               'y',  'u', 'i', 'o', 'p', '[', ']', 'a', 's', 'd', 'f', 'g', 'h',  'j', 'k', 'l', ';',
                               '\'', '`', 'z', 'x', 'c', 'v', 'b', 'n', 'm', ',', '.', '/', '\\', ' ', 0,   0};

struct LinkLevel {
    /* 00 */ OamEntry *mOamEntry;
    /* 04 */ TaskEntry *mTask;
    /* 08 */ s8 mImageRow;
};

struct LinkLevelImageRow {
    /* 00 */ u8 mImages[4];
};

u16 *gEditKeyboardPageKeyTexts[3] = {data_ov004_022b1c28, data_ov004_022b1c8c, data_ov004_022b1cf0};

const u8 gEditKeyboardRow4KeyImages[2] = {0x3c, 0x3d};
const u8 gEditKeyboardExtraKeyImages[4] = {0x3a, 0x3b, 0x35, 0x39};

void UpdateLinkLevel(TaskEntry *task, void *arg);

// non-matching: sched
void CreateEditKeyboard(void) {
    EditKeyboard *v2;
    s32 v3;
    OamEntry *v4;
    OamEntry *v5;
    const u8 *v7;
    s32 v8;
    s32 v9;
    OamEntry *v10;
    OamEntry *v11;
    const u8 *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    Unkov004_0227e2c4Z b28 = {0, 0, 0, 0};
    s32 b24;
    Unkov004_0227e2c4Y b20;

    b28.mUnk_04 = 0x11;
    b28.mUnk_06 = 0x12;
    v2 = AllocZeroedExpHeapBlock(0x128, 4);
    gEditKeyboard = v2;
    v2->mInput = 0xff;
    v3 = 0;
    gEditKeyboard->mCursorKeyIndex = v3;
    gEditKeyboard->mRemoveCharEnabled = 1;
    gEditKeyboard->mAddCharEnabled = 1;
    do {
        gEditKeyboard->mKeys[v3] = CreateOamEntryFromNceImage(0, 0x34);
        v4 = gEditKeyboard->mKeys[v3];
        v4->mAttr01 = (v4->mAttr01 & 0xc1fffcff) | 0x200;
        v5 = gEditKeyboard->mKeys[v3];
        v3++;
        v5->mAttr2 = (v5->mAttr2 & ~0xc00) | 0xc00;
    } while (v3 < 0x2f);
    v3 = 0;
    v7 = gEditKeyboardExtraKeyImages;
    v8 = 0;
    do {
        v9 = *v7;
        v7++;
        gEditKeyboard->mExtraKeys[v3] = CreateOamEntryFromNceImage(v8, v9);
        v10 = gEditKeyboard->mExtraKeys[v3];
        v10->mAttr01 = (v10->mAttr01 & 0xc1fffcff) | 0x200;
        v11 = gEditKeyboard->mExtraKeys[v3];
        v3++;
        v11->mAttr2 = (v11->mAttr2 & ~0xc00) | 0xc00;
    } while (v3 < 4);
    v17 = 0;
    v13 = gEditKeyboardRow4KeyImages;
    v14 = 0;
    v15 = 0;
    do {
        v16 = *v13;
        v13++;
        gEditKeyboard->mRow4Keys[v17] = CreateOamRangeFromNceImage(v14, v16, 1);
        SetOamRangeEffect(gEditKeyboard->mRow4Keys[v17], -1, 0x200, v15);
        SetOamRangePriority(gEditKeyboard->mRow4Keys[v17], -1, 3);
        v17++;
    } while (v17 < 2);
    v17 = 0;
    b20.mUnk_02 = v17;
    do {
        v18 = 0;
        v19 = 0;
        do {
            gEditKeyboard->mRowTexts[v17][v18] = CreateObjTextCanvas(0, 0x1c, 2, 0, &b24, 0);
            v20 = v19;
            b28.mUnk_00 = 0;
            v21 = 0;
            do {
                b20.mUnk_00 = gEditKeyboardPageKeyTexts[v17][v20];
                DrawCanvasTextRect(gEditKeyboard->mRowTexts[v17][v18], b28.mUnk_00, b28.mUnk_02, b28.mUnk_04,
                                   b28.mUnk_06, 2, 0x480, &b20);
                v21++;
                v20++;
                b28.mUnk_00 = b28.mUnk_00 + 0x12;
            } while (v21 < 0xc);
            if (v17 == 0) {
                gEditKeyboard->mRowTextRanges[v18] = (CreateOamRange(0, b24, 1));
            }
            v19 += 0xc;
            v18++;
        } while (v18 < 4);
        v17++;
    } while (v17 < 3);
    gEditKeyboard->mCursor = CreateOamRangeFromNceImage(0, 0x40, 1);
    SetOamRangeEffect(gEditKeyboard->mCursor, -1, 0x200, 0);
    SetOamRangePriority(gEditKeyboard->mCursor, -1, 2);
    gEditKeyboard->mStepTask = AddTask(0, AdvanceEditKeyboardSlideInRow0, NULL, 0x78);
    SetEditKeyboardRowY(gEditKeyboard->mPage, 0, 0xc0);
}

void SetTaskCallback(TaskEntry *a0, TaskCallback a1);

void AdvanceEditKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void DeleteOamRange(OamRange *range);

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

const u16 gEditKeyboardRow4KeySize[2] = {0x78, 0x12};
const u16 gEditKeyboardKeySize[2] = {0x11, 0x12};
const struct ObjectPosition gEditKeyboardRow4KeyPositions[2] = {{4, 0xaa}, {0x84, 0xaa}};

s32 gEditKeyboardExtraKeySoundSeqs[4] = {0, 0, 0, 2};

s32 HasEditKeyboard(void) {
    s32 v1;

    if (gEditKeyboard) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

void AdvanceEditKeyboardSlideInRow0(TaskEntry *a0, void *a1) {
    s32 b4;
    s32 b0;

    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[0], (u32 *) &b4, (u32 *) &b0);
    b0 -= 0xc;
    if (b0 > 0x51) {
        SetEditKeyboardRowY(gEditKeyboard->mPage, 0, b0);
        return;
    }
    SetEditKeyboardRowY(gEditKeyboard->mPage, 0, 0x51);
    SetEditKeyboardRowY(gEditKeyboard->mPage, 1, 0xc0);
    SetTaskCallback(a0, AdvanceEditKeyboardSlideInRow1);
}

void AdvanceEditKeyboardSlideInRow1(TaskEntry *a0, void *a1) {
    s32 b4;
    s32 b0;

    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[12], (u32 *) &b4, (u32 *) &b0);
    b0 -= 0xc;
    if (b0 > 0x67) {
        SetEditKeyboardRowY(gEditKeyboard->mPage, 1, b0);
        return;
    }
    SetEditKeyboardRowY(gEditKeyboard->mPage, 1, 0x67);
    SetEditKeyboardRowY(gEditKeyboard->mPage, 2, 0xc0);
    SetTaskCallback(a0, AdvanceEditKeyboardSlideInRow2);
}

void AdvanceEditKeyboardSlideInRow2(TaskEntry *a0, void *a1) {
    s32 b4;
    s32 b0;

    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[24], (u32 *) &b4, (u32 *) &b0);
    b0 -= 0xc;
    if (b0 > 0x7d) {
        SetEditKeyboardRowY(gEditKeyboard->mPage, 2, b0);
        return;
    }
    SetEditKeyboardRowY(gEditKeyboard->mPage, 2, 0x7d);
    SetEditKeyboardRowY(gEditKeyboard->mPage, 3, 0xc0);
    SetTaskCallback(a0, AdvanceEditKeyboardSlideInRow3);
}

void AdvanceEditKeyboardSlideInRow3(TaskEntry *a0, void *a1) {
    s32 b4;
    s32 b0;

    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[36], (u32 *) &b4, (u32 *) &b0);
    b0 -= 0xc;
    if (b0 > 0x93) {
        SetEditKeyboardRowY(gEditKeyboard->mPage, 3, b0);
        return;
    }
    SetEditKeyboardRowY(gEditKeyboard->mPage, 3, 0x93);
    SetEditKeyboardRowY(gEditKeyboard->mPage, 4, 0xc0);
    SetTaskCallback(a0, AdvanceEditKeyboardSlideInRow4);
}

void AdvanceEditKeyboardSlideInRow4(TaskEntry *a0, void *a1) {
    s32 b4;
    s32 b0;

    GetOamRangeEntryPosition(gEditKeyboard->mRow4Keys[0], 0, &b4, &b0);
    b0 -= 0xc;
    if (b0 > 0xaa) {
        SetEditKeyboardRowY(gEditKeyboard->mPage, 4, b0);
        return;
    }
    SetEditKeyboardRowY(gEditKeyboard->mPage, 4, 0xaa);
    PlaceEditKeyboardCursor();
    SetTaskCallback(a0, AdvanceEditKeyboardInput);
}

void AdvanceEditKeyboardInput(TaskEntry *a0, void *a1) {
    AdvanceEditKeyboardTouchPressed();
    AdvanceEditKeyboardTouchReleased();
    AdvanceEditKeyboardTouchDown();
    UpdateEditKeyboardPad();
}

void AdvanceEditKeyboardTouchPressed(void) {
    BOOL v1;
    const struct ObjectPosition *v2;
    s32 v3;
    EditKeyboard *v5;
    const struct ObjectSize *v6;
    BOOL v14;
    Rect b0;

    v1 = IsTouchPressedInRect(&gTouchScreenRect);
    if (!v1) {
        return;
    }
    gEditKeyboard->mPressedKeyIndex = -1;
    v2 = gEditKeyboardKeyPositions;
    v3 = 0;
    do {
        ComputeRectFromOriginAndSize(&v2->mX, gEditKeyboardKeySize, &b0);
        if (IsTouchPressedInRect(&b0)) {
            if (gEditKeyboard->mAddCharEnabled == 0) {
                StartSoundSeq(9);
                return;
            }
            StartSoundSeq(0);
            v5 = gEditKeyboard;
            v5->mPressedKeyIndex = v3;
            return;
        }
        v3++;
        v2++;
    } while (v3 < 0x2f);
    v6 = gEditKeyboardExtraKeySizes;
    v2 = gEditKeyboardExtraKeyPositions;
    v3 = 0;
    do {
        ComputeRectFromOriginAndSize(&v2->mX, &v6->mWidth, &b0);
        if (IsTouchPressedInRect(&b0)) {
            if ((v3 == 3 && gEditKeyboard->mRemoveCharEnabled == 0) ||
                (v3 == 2 && gEditKeyboard->mAddCharEnabled == 0)) {
                StartSoundSeq(9);
                return;
            }
            StartSoundSeq(gEditKeyboardExtraKeySoundSeqs[v3]);
            v5 = gEditKeyboard;
            v5->mPressedKeyIndex = v3 + 0x2f;
            return;
        }
        v3++;
        v6++;
        v2++;
    } while (v3 < 4);
    v2 = gEditKeyboardRow4KeyPositions;
    v3 = 0;
    do {
        ComputeRectFromOriginAndSize(&v2->mX, gEditKeyboardRow4KeySize, &b0);
        v14 = IsTouchPressedInRect(&b0);
        if (v14) {
            StartSoundSeq(0);
            v5 = gEditKeyboard;
            v5->mPressedKeyIndex = v3 + 0x33;
            return;
        }
        v3++;
        v2++;
    } while (v3 < 2);
}

void AdvanceEditKeyboardTouchReleased(void) {
    Rect b0;
    s32 i;

    gEditKeyboard->mInput = 0;
    if (!IsTouchReleasedInRect(&gTouchScreenRect)) {
        return;
    }
    for (i = 0; i < 0x2f; i++) {
        ComputeRectFromOriginAndSize(&gEditKeyboardKeyPositions[i].mX, gEditKeyboardKeySize, &b0);
        if (IsTouchReleasedInRect(&b0)) {
            if (gEditKeyboard->mPressedKeyIndex != i) {
                return;
            }
            gEditKeyboard->mInput = ((u8 *) gEditKeyboardPageInputs[gEditKeyboard->mPage])[i];
            if (gEditKeyboard->mPage == 1) {
                ChangeEditKeyboardPage(0);
            }
            gEditKeyboard->mCursorKeyIndex = i;
            PlaceEditKeyboardCursor();
            return;
        }
    }
    for (i = 2; i < 4; i++) {
        ComputeRectFromOriginAndSize(&gEditKeyboardExtraKeyPositions[i].mX, &gEditKeyboardExtraKeySizes[i].mWidth, &b0);
        if (IsTouchReleasedInRect(&b0)) {
            if (gEditKeyboard->mPressedKeyIndex != i + 0x2f) {
                return;
            }
            gEditKeyboard->mInput = gEditKeyboardExtraKeyInputs[i];
            if (gEditKeyboard->mPage == 1) {
                ChangeEditKeyboardPage(0);
            }
            gEditKeyboard->mCursorKeyIndex = i + 0x2f;
            PlaceEditKeyboardCursor();
            return;
        }
    }
    for (i = 0; i < 2; i++) {
        ComputeRectFromOriginAndSize(&gEditKeyboardRow4KeyPositions[i].mX, gEditKeyboardRow4KeySize, &b0);
        if (IsTouchReleasedInRect(&b0)) {
            if (gEditKeyboard->mPressedKeyIndex != i + 0x33) {
                return;
            }
            gEditKeyboard->mInput = gEditKeyboardRow4Inputs[i];
            gEditKeyboard->mCursorKeyIndex = i + 0x33;
            PlaceEditKeyboardCursor();
            return;
        }
    }
    ComputeRectFromOriginAndSize(&gEditKeyboardExtraKeyPositions[0].mX, &gEditKeyboardExtraKeySizes[0].mWidth, &b0);
    if (IsTouchReleasedInRect(&b0)) {
        if (gEditKeyboard->mPressedKeyIndex != 0x2f) {
            return;
        }
        ToggleEditKeyboardPage2();
        gEditKeyboard->mCursorKeyIndex = 0x2f;
        PlaceEditKeyboardCursor();
        return;
    }
    ComputeRectFromOriginAndSize(&gEditKeyboardExtraKeyPositions[1].mX, &gEditKeyboardExtraKeySizes[1].mWidth, &b0);
    if (IsTouchReleasedInRect(&b0)) {
        if (gEditKeyboard->mPressedKeyIndex != 0x30) {
            return;
        }
        ToggleEditKeyboardPage1();
        gEditKeyboard->mCursorKeyIndex = 0x30;
        PlaceEditKeyboardCursor();
    }
}

const struct ObjectPosition gEditKeyboardExtraKeyPositions[4] = {{0x4, 0x67}, {0x4, 0x7d}, {0x4, 0x93}, {0xdc, 0x51}};
const struct ObjectSize gEditKeyboardExtraKeySizes[4] = {{0x1b, 0x12}, {0x20, 0x12}, {0x28, 0x12}, {0x20, 0x12}};

const u8 gEditKeyboardExtraKeyInputs[5] = {0xff, 0xff, 0x20, 0x80, 0x0};

char *gEditKeyboardPageInputs[3] = {"1234567890-=qwertyuiop[]asdfghjkl;'`zxcvbnm,./\\",
                                    "!@#$%^&*()_+QWERTYUIOP{}ASDFGHJKL:\"~ZXCVBNM<>?|",
                                    "1234567890-=QWERTYUIOP[]ASDFGHJKL;'`ZXCVBNM,./\\"};

void StartSoundSeq(u32 index);
void ChangeEditKeyboardPage(int page);

void ToggleEditKeyboardPage2(void) {
    u32 page;
    if (gEditKeyboard->mPage == EDIT_KEYBOARD_PAGE2) {
        page = EDIT_KEYBOARD_PAGE0;
    } else {
        page = EDIT_KEYBOARD_PAGE2;
    }
    ChangeEditKeyboardPage(page);
    StartSoundSeq(1);
}

void ToggleEditKeyboardPage1(void) {
    ChangeEditKeyboardPage((gEditKeyboard->mPage != EDIT_KEYBOARD_PAGE1));
    StartSoundSeq(1);
}

void AdvanceEditKeyboardTouchDown(void) {
    Rect b0;
    s32 i;

    if (IsTouchDownInRect(&gTouchScreenRect)) {
        for (i = 0; i < 0x2f; i++) {
            ComputeRectFromOriginAndSize(&gEditKeyboardKeyPositions[i].mX, gEditKeyboardKeySize, &b0);
            if (IsTouchDownInRect(&b0)) {
                if (gEditKeyboard->mPressedKeyIndex != i) {
                    goto l1;
                }
                ChangeEditKeyboardHighlight(i);
                goto l2;
            }
        }
        for (i = 2; i < 4; i++) {
            ComputeRectFromOriginAndSize(&gEditKeyboardExtraKeyPositions[i].mX, &gEditKeyboardExtraKeySizes[i].mWidth,
                                         &b0);
            if (IsTouchDownInRect(&b0)) {
                if (gEditKeyboard->mPressedKeyIndex != i + 0x2f) {
                    goto l1;
                }
                ChangeEditKeyboardHighlight(i + 0x2f);
                if (i != 3) {
                    return;
                }
                if (++gEditKeyboard->mRepeatCalls < 0x28) {
                    return;
                }
                if (gEditKeyboard->mRemoveCharEnabled == 0) {
                    StartSoundSeq(9);
                    gEditKeyboard->mPressedKeyIndex = -1;
                    return;
                }
                gEditKeyboard->mInput = 0x80;
                gEditKeyboard->mRepeatCalls -= 7;
                return;
            }
        }
        for (i = 0; i < 2; i++) {
            ComputeRectFromOriginAndSize(&gEditKeyboardRow4KeyPositions[i].mX, gEditKeyboardRow4KeySize, &b0);
            if (IsTouchDownInRect(&b0)) {
                if (gEditKeyboard->mPressedKeyIndex != i + 0x33) {
                    goto l1;
                }
                ChangeEditKeyboardHighlight(i + 0x33);
                goto l2;
            }
        }
    }
l1:
    ChangeEditKeyboardHighlight(-1);
l2:
    gEditKeyboard->mRepeatCalls = 0;
}

void ChangeEditKeyboardPage(int page);
BOOL AreKeysReleased(u32 keys);
void MoveEditKeyboardCursor(int direction);
void ToggleEditKeyboardPage1(void);
void ToggleEditKeyboardPage2(void);
BOOL AreKeysPressedOrRepeated(u32 keys);
const u8 gEditKeyboardRow4Inputs[2] = {0x82, 0x83};
extern char *gEditKeyboardPageInputs[3];
extern const u8 gEditKeyboardExtraKeyInputs[5];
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
                ChangeEditKeyboardPage(EDIT_KEYBOARD_PAGE0);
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

const struct ObjectPosition gEditKeyboardKeyPositions[47] = {
    {4, 81},    {22, 81},   {40, 81},   {58, 81},   {76, 81},   {94, 81},   {112, 81},  {130, 81},
    {148, 81},  {166, 81},  {184, 81},  {202, 81},  {32, 103},  {50, 103},  {68, 103},  {86, 103},
    {104, 103}, {122, 103}, {140, 103}, {158, 103}, {176, 103}, {194, 103}, {212, 103}, {230, 103},
    {37, 125},  {55, 125},  {73, 125},  {91, 125},  {109, 125}, {127, 125}, {145, 125}, {163, 125},
    {181, 125}, {199, 125}, {217, 125}, {235, 125}, {45, 147},  {63, 147},  {81, 147},  {99, 147},
    {117, 147}, {135, 147}, {153, 147}, {171, 147}, {189, 147}, {207, 147}, {225, 147}};

static inline void SetEditKeyboardRowY_inline(OamEntry *a) {
    a->mAttr01 = a->mAttr01 & 0xc1fffcff;
}

static inline void SetEditKeyboardRowY_inline2(OamEntry *a, s32 x, s32 y) {
    a->mAttr01 = (a->mAttr01 & 0xfe00ff00) | (y & 0xff) | ((u32) (x << 23) >> 7);
}

static inline void SetEditKeyboardRowY_inline3(s32 j, s32 x, s32 y) {
    SetEditKeyboardRowY_inline(gEditKeyboard->mKeys[j]);
    SetEditKeyboardRowY_inline2(gEditKeyboard->mKeys[j], x, y);
}

static inline void SetEditKeyboardRowY_inline4(s32 j, s32 x, s32 y) {
    SetEditKeyboardRowY_inline(gEditKeyboard->mExtraKeys[j]);
    SetEditKeyboardRowY_inline2(gEditKeyboard->mExtraKeys[j], x, y);
}

// non-matching: order
void SetEditKeyboardRowY(u32 a0, s32 a1, u32 a2) {
    s32 k = a1 * 12;
    Unk0227f360 b18 = {{12, 12, 12, 11, 0}};
    Unk0227f360 b13 = {{1, 1, 1, 1, 0}};
    Unk0227f360 b8 = {{0, 0, 0, 0, 2}};
    s32 j;
    s32 i;

    j = k;
    for (i = 0; i < b18.mUnk_00[a1]; i++, j++) {
        SetEditKeyboardRowY_inline3(j, gEditKeyboardKeyPositions[j].mX, a2);
    }
    if (a1 < 4) {
        ArrangeObjTextCanvasRange((struct ObjTextCanvas *) gEditKeyboard->mRowTexts[a0][a1],
                                  gEditKeyboardKeyPositions[k].mX, a2, (OamRange *) gEditKeyboard->mRowTextRanges[a1],
                                  2);
    }
    j = FX_ModS32(a1 + 3, 4);
    for (i = 0; i < b13.mUnk_00[a1]; i++) {
        SetEditKeyboardRowY_inline4(j, gEditKeyboardExtraKeyPositions[j].mX, a2);
    }
    for (i = 0; i < b8.mUnk_00[a1]; i++) {
        SetOamRangeEffect(gEditKeyboard->mRow4Keys[i], -1, 0, 0);
        SetOamRangePosition(gEditKeyboard->mRow4Keys[i], -1, gEditKeyboardRow4KeyPositions[i].mX, a2);
    }
}

void ChangeEditKeyboardPage(int a0) {
    s32 v3;
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    gEditKeyboard->mPage = a0;
    for (v3 = 0; v3 < 4; v3++) {
        SetEditKeyboardRowY(a0, v3, gEditKeyboardKeyPositions[v3 * 0xc].mY);
    }
    if (a0 == 2) {
        v1 = 1;
    } else if (a0 == 1) {
        v2 = 1;
    }
    SetEditKeyboardKeyHighlight(0x2f, v1);
    SetEditKeyboardKeyHighlight(0x30, v2);
}

void SetTaskCallback(TaskEntry *a0, TaskCallback a1);

void SetEditKeyboardRowY(u32 page, s32 row, u32 yPos);
void ReleaseEditKeyboard(TaskEntry *task, void *arg);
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
void SetOamRangePriority(OamRange *range, s32 index, u32 priority);
void CopyNceImageToOamEntries(u32 slot, u32 imageIndex, OamEntry *destination);
void SetOamRangePosition(OamRange *range, s32 index, u32 xPos, u32 yPos);
void SetOamRangeMode(OamRange *range, s32 index, u32 mode, u32 colorParam);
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
    SetOamRangeMode(gEditKeyboard->mRow4Keys[keyIndex - EDIT_KEY_BOTTOM_LEFT], -1, 0,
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
    SetOamRangePriority(gEditKeyboard->mCursor, -1, 2);
    SetOamRangePosition(gEditKeyboard->mCursor, -1, gEditKeyboardCursorPositions[gEditKeyboard->mCursorKeyIndex][0],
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
    SetEditKeyboardRowY(gEditKeyboard->mPage, 4, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditKeyboardSlideOutRow3);
    }
}

void AdvanceEditKeyboardSlideOutRow3(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[36], &xPos, &yPos);
    yPos += 12;
    SetEditKeyboardRowY(gEditKeyboard->mPage, 3, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditKeyboardSlideOutRow2);
    }
}

void AdvanceEditKeyboardSlideOutRow2(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[24], &xPos, &yPos);
    yPos += 12;
    SetEditKeyboardRowY(gEditKeyboard->mPage, 2, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditKeyboardSlideOutRow1);
    }
}

void AdvanceEditKeyboardSlideOutRow1(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[12], &xPos, &yPos);
    yPos += 12;
    SetEditKeyboardRowY(gEditKeyboard->mPage, 1, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditKeyboardSlideOutRow0);
    }
}

void AdvanceEditKeyboardSlideOutRow0(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditKeyboardOutG2_GetOBJPosition(gEditKeyboard->mKeys[0], &xPos, &yPos);
    yPos += 12;
    SetEditKeyboardRowY(gEditKeyboard->mPage, 0, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, ReleaseEditKeyboard);
    }
}

EditKeyboard *gEditKeyboard;

void ReleaseEditKeyboard(TaskEntry *a0, void *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    RequestTaskRemoval(0, a0);
    for (v1 = 0; v1 < 3; v1++) {
        for (v2 = 0; v2 < 4; v2++) {
            DeleteObjTextCanvas((struct ObjTextCanvas *) gEditKeyboard->mRowTexts[v1][v2]);
            if (v1 == 0) {
                DeleteOamRange((OamRange *) gEditKeyboard->mRowTextRanges[v2]);
            }
        }
    }
    for (v3 = 0; v3 < 2; v3++) {
        DeleteOamRange(gEditKeyboard->mRow4Keys[v3]);
    }
    for (v4 = 0; v4 < 4; v4++) {
        DeleteOamEntry(gEditKeyboard->mExtraKeys[v4]);
    }
    for (v5 = 0; v5 < 0x2f; v5++) {
        DeleteOamEntry(gEditKeyboard->mKeys[v5]);
    }
    FreeExpHeapBlockAndClearPointer(&gEditKeyboard);
}

void SetTaskCallback(TaskEntry *a0, TaskCallback a1);

extern struct EditAddrKeyboard *gEditAddrKeyboard;
void AdvanceEditAddrKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void DeleteOamRange(OamRange *range);

extern struct EditAddrKeyboard *gEditAddrKeyboard;
void SetEditAddrKeyboardKeyHighlight(int keyIndex, int highlight);

static inline void SetEditAddrKeyboardRowY_inline(OamEntry *a) {
    a->mAttr01 = a->mAttr01 & 0xc1fffcff;
}

static inline void SetEditAddrKeyboardRowY_inline2(OamEntry *a, s32 x, s32 y) {
    a->mAttr01 = (a->mAttr01 & 0xfe00ff00) | (y & 0xff) | ((u32) (x << 23) >> 7);
}

static inline void SetEditAddrKeyboardRowY_inline3(s32 j, s32 x, s32 y) {
    SetEditAddrKeyboardRowY_inline(gEditAddrKeyboard->mDigitKeys[j]);
    SetEditAddrKeyboardRowY_inline2(gEditAddrKeyboard->mDigitKeys[j], x, y);
}

static inline void SetEditAddrKeyboardRowY_inline4(s32 j, s32 x, s32 y) {
    SetEditAddrKeyboardRowY_inline(gEditAddrKeyboard->mExtraKeys[j]);
    SetEditAddrKeyboardRowY_inline2(gEditAddrKeyboard->mExtraKeys[j], x, y);
}

static inline void SetEditAddrKeyboardKeyHighlight_inline(OamEntry *a, int b) {
    a->mAttr01 = a->mAttr01 & ~0xc00;
    a->mAttr2 = (a->mAttr2 & ~0xf000) | (b << 12);
}
