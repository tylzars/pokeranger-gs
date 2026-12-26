#include "ov004/edit_keyboard_create.h"
#include "registers.h"
#include "ov004/message_box.h"
#include "ov004/rect.h"
#include "ov004/exp_heap.h"
#include "ov004/dispcnt_window.h"
#include "ov004/task_input.h"
#include "ov004/menu_pair_loading.h"
#include "ov004/messages.h"
#include "ov004/main_menu.h"
#include "ov004/edit.h"
#include "ov004/obj_char_ranges.h"
#include "ov004/nce_oam.h"
#include "ov004/code_022969a4.h"
#include "ov004/code_02298698.h"
#include "types.h"
#include "code_020744a4.h"
#include "display_blend_affine_setup.h"

const u16 gMessageBoxWindowRect[4] = {4, 0x1d, 0xfc, 0x44};
const struct MessageBoxKeyResult gMessageBoxKeyResults[5] = {
    {1, 0}, {0, MESSAGE_BOX_RESULT_NONE}, {1, 0}, {0, MESSAGE_BOX_RESULT_NONE}, {1, 0}};
const struct MessageBoxButtonOrder gMessageBoxButtonSlots[5] = {
    {{0x0, 0x1}}, {{0x1, 0x0}}, {{0x0, 0x1}}, {{0x1, 0x0}}, {{0x0, 0x1}}};
const u8 gMessageBoxButtonImageIds[5][2] = {{0x1b, 0x19}, {0x57, 0x0}, {0x23, 0x1d}, {0x59, 0x0}, {0x23, 0x1d}};
const u16 gMessageBoxButtonSizes[5][2] = {{0x6c, 0x10}, {0x6c, 0x10}, {0x78, 0x10}, {0x78, 0x10}, {0x78, 0x10}};
const u16 gMessageBoxPositions[6][2] = {{0xb, 0x27}, {0xb, 0x27}, {4, 0x4c}, {4, 0x4c}, {4, 0x54}, {0xb, 0x27}};
const u16 gMessageBoxSizes[6][2] = {{0xea, 0x72}, {0xea, 0x72}, {0xf8, 0x70}, {0xf8, 0x70}, {0x64, 0x70}, {0xea, 0x72}};
const u16 gMessageBoxTextSizes[6][2] = {{0xd8, 0x50}, {0xd8, 0x50}, {0xe6, 0x4f},
                                        {0xe6, 0x4f}, {0xe6, 0x48}, {0xda, 0x5c}};
const struct MessageBoxButtonLayout gMessageBoxButtonPositions[5] = {
    {{{0x10, 0x84}, {0x84, 0x84}}}, {{{0x10, 0x84}, {0x84, 0x84}}}, {{{9, 0xa7}, {0x83, 0xa7}}},
    {{{9, 0xa7}, {0x83, 0xa7}}},    {{{9, 0xa7}, {0x83, 0xa7}}},
};
const u8 gMessageBoxButtonCounts[6] = {0x2, 0x1, 0x2, 0x1, 0x2, 0x0};
const u8 gMessageBoxImageIds[6] = {0, 0, 0x46, 0x46, 0x4f, 0x2f};

void CreateMessageBox(u32 messageIndex, s32 kind, u8 adjustBrightness, u32 column, u32 value) {
    MessageFile *messages;
    void *messageText;
    s32 buttonIndex;
    s32 buttonCount;
    const u8 *imageIdCursor;
    s32 buttonY;
    s32 buttonImageId;
    s32 buttonLimit;
    MessageBox *box;
    u16 textOffset[2] = {8, 8};
    u8 windowExtraBitFlags[6] = {1, 1, 0, 0, 1, 1};
    s32 entryCount;

    messages = gMessages;
    messageText = GetMessageEntryAndWriteDigit(messages, messageIndex, column, value);
    gMessageBox = (MessageBox *) AllocZeroedExpHeapBlock(0x20, 4);
    gMessageBox->mKind = kind;
    gMessageBox->mResult = MESSAGE_BOX_RESULT_NOT_READY;
    gMessageBox->mAdjustBrightness = adjustBrightness;
    G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x1f, 0);
    gMessageBox->mBox = CreateOamRangeFromNceImage(0, gMessageBoxImageIds[kind], 0);
    SetOamRangePosition(gMessageBox->mBox, OAM_RANGE_ALL_ENTRIES, 0x100, 0);
    SetOamRangePriority(gMessageBox->mBox, OAM_RANGE_ALL_ENTRIES, 0);
    buttonIndex = 0;
    buttonCount = ((u8 *) gMessageBoxButtonCounts)[kind];
    if (buttonCount > 0) {
        imageIdCursor = gMessageBoxButtonImageIds[kind];
        buttonY = 0;
        do {
            buttonImageId = *imageIdCursor;
            imageIdCursor++;
            gMessageBox->mButtons[buttonIndex] = CreateOamRangeFromNceImage(0, buttonImageId, 0);
            SetOamRangePosition(gMessageBox->mButtons[buttonIndex], OAM_RANGE_ALL_ENTRIES, 0x100, buttonY);
            SetOamRangePriority(gMessageBox->mButtons[buttonIndex], OAM_RANGE_ALL_ENTRIES, 0);
            buttonIndex++;
            buttonLimit = ((u8 *) gMessageBoxButtonCounts)[kind];
        } while (buttonIndex < buttonLimit);
    }
    gMessageBox->mTextCanvas = CreateObjTextCanvas(0, 0x20, 0xc, 1, &entryCount, 0);
    gMessageBox->mText = CreateOamRange(0, entryCount, 0);
    DrawCanvasTextRect(&gMessageBox->mTextCanvas->mCanvas, 0, 0, gMessageBoxTextSizes[kind][0],
                       gMessageBoxTextSizes[kind][1], 2, GetLanguageTextFlags(), messageText);
    box = gMessageBox;
    ArrangeObjTextCanvasRange(box->mTextCanvas, 0x100, 0, box->mText, 0);
    WriteWinInOutBits(0, 0, 0x1f, 0);
    WriteWinInOutBits(0, 1, 0x1f, windowExtraBitFlags[gMessageBox->mKind]);
    WriteWinInOutBits(0, 3, 0x1f, 1);
    WriteWinRect(0, 1, gMessageBoxWindowRect);
    PlaceMessageBox(0xc0);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0xe000) | 0x6000;
    if (adjustBrightness != 0) {
        gMessageBox->mTask = AddTask(TASK_LIST_VBLANK, AdvanceMessageBoxBrightnessDown, NULL, 0x78);
        return;
    }
    gMessageBox->mTask = AddTask(TASK_LIST_VBLANK, AdvanceMessageBoxSlideIn, NULL, 0x78);
}

void CloseMessageBox(void) {
    RequestTaskRemoval(TASK_LIST_MAIN, gMessageBox->mTask);
    gMessageBox->mTask = AddTask(TASK_LIST_VBLANK, AdvanceMessageBoxCloseWait, NULL, 0x78);
}

int GetMessageBoxResult(void) {
    return gMessageBox->mResult;
}

BOOL IsMessageBoxOpen(void) {
    s32 isOpen;

    if (gMessageBox) {
        isOpen = TRUE;
    } else {
        isOpen = FALSE;
    }
    return isOpen;
}

void AdvanceMessageBoxBrightnessDown(TaskEntry *taskEntry, void *arg) {
    gMessageBox->mBrightness--;
    G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, gMessageBox->mBrightness);
    if (gMessageBox->mBrightness <= -12) {
        SetTaskCallback(taskEntry, AdvanceMessageBoxSlideIn);
    }
}

void AdvanceMessageBoxSlideIn(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;

    GetOamRangeEntryPosition(gMessageBox->mBox, 0, &xPos, &yPos);
    yPos -= 0xc;
    if (yPos > gMessageBoxPositions[gMessageBox->mKind][1]) {
        PlaceMessageBox(yPos);
        return;
    }
    PlaceMessageBox(gMessageBoxPositions[gMessageBox->mKind][1]);
    if (gMessageBox->mKind == MESSAGE_BOX_KIND_TIMED) {
        gMessageBox->mTask = AddTask(TASK_LIST_MAIN, AdvanceMessageBoxTimed, NULL, 0x78);
    } else {
        gMessageBox->mTask = AddTask(TASK_LIST_MAIN, AdvanceMessageBoxInput, NULL, 0x78);
    }
    RequestTaskRemoval(TASK_LIST_VBLANK, task);
}

void AdvanceMessageBoxInput(TaskEntry *task, void *arg) {
    s32 buttonIndex;
    s32 kind;
    s32 buttonCount;
    Rect buttonRect;
    s32 nextCount;
    MessageBox *keyMask1Box;
    MessageBox *keyMask2Box;
    MessageBox *box;
    s32 shownIndex;
    s32 shownCount;
    s32 result;
    s32 shownLimit;

    buttonIndex = 0;
    kind = gMessageBox->mKind;
    buttonCount = gMessageBoxButtonCounts[kind];
    if (buttonCount > 0) {
        do {
            ComputeRectFromOriginAndSize(
                &gMessageBoxButtonPositions[kind].mPositions[gMessageBoxButtonSlots[kind].mSlots[buttonIndex]].mX,
                gMessageBoxButtonSizes[kind], &buttonRect);
            if (IsTouchPressedInRect(&buttonRect)) {
                gMessageBox->mResult = buttonIndex;
                break;
            }
            buttonIndex++;
            kind = gMessageBox->mKind;
            nextCount = gMessageBoxButtonCounts[kind];
        } while (buttonIndex < nextCount);
    }
    if (AreKeysPressed(PAD_KEY_A)) {
        keyMask1Box = gMessageBox;
        keyMask1Box->mResult = gMessageBoxKeyResults[keyMask1Box->mKind].mKeyMask1Result;
    }
    if (AreKeysPressed(PAD_KEY_B)) {
        keyMask2Box = gMessageBox;
        keyMask2Box->mResult = gMessageBoxKeyResults[keyMask2Box->mKind].mKeyMask2Result;
    }
    box = gMessageBox;
    shownIndex = 0;
    shownCount = gMessageBoxButtonCounts[box->mKind];
    if (shownCount > 0) {
        result = box->mResult;
        do {
            if (shownIndex == result) {
                ShowMessageBoxButtonPressed(shownIndex);
                return;
            }
            shownIndex++;
            shownLimit = gMessageBoxButtonCounts[box->mKind];
        } while (shownIndex < shownLimit);
    }
    box->mResult = MESSAGE_BOX_RESULT_NONE;
}

void AdvanceMessageBoxTimed(TaskEntry *task, void *arg) {
    gMessageBox->mResult = MESSAGE_BOX_RESULT_NONE;
    gMessageBox->mTimedFrames++;
    if (gMessageBox->mTimedFrames >= MESSAGE_BOX_TIMED_FRAMES) {
        RequestTaskRemoval(TASK_LIST_MAIN, task);
        gMessageBox->mTask = AddTask(TASK_LIST_VBLANK, AdvanceMessageBoxCloseWait, NULL, 0x78);
    }
}

void PlaceMessageBox(s32 yPos) {
    s32 i;
    s32 buttonSlot;
    s32 top;
    s32 bottom;
    s32 left;
    s32 width;
    u16 windowRect[4];

    SetOamRangePosition(gMessageBox->mBox, OAM_RANGE_ALL_ENTRIES, gMessageBoxPositions[gMessageBox->mKind][0], yPos);
    SetOamRangePosition(gMessageBox->mText, OAM_RANGE_ALL_ENTRIES, gMessageBoxPositions[gMessageBox->mKind][0] + 8,
                        yPos + 8);
    ClipOamRangeAboveY(gMessageBox->mBox, yPos);
    ClipOamRangeAboveY(gMessageBox->mText, yPos);
    for (i = 0; i < gMessageBoxButtonCounts[gMessageBox->mKind]; i++) {
        buttonSlot = gMessageBoxButtonSlots[gMessageBox->mKind].mSlots[i];
        SetOamRangePosition(gMessageBox->mButtons[i], OAM_RANGE_ALL_ENTRIES,
                            gMessageBoxButtonPositions[gMessageBox->mKind].mPositions[buttonSlot].mX,
                            yPos + gMessageBoxButtonPositions[gMessageBox->mKind].mPositions[buttonSlot].mY -
                                gMessageBoxPositions[gMessageBox->mKind][1]);
        ClipOamRangeAboveY(gMessageBox->mButtons[i], yPos);
    }
    top = yPos & 0xff;
    if (top >= 0xc0) {
        bottom = 0;
        top = 0;
    } else {
        bottom = top + gMessageBoxSizes[gMessageBox->mKind][1];
    }
    left = gMessageBoxPositions[gMessageBox->mKind][0];
    width = gMessageBoxSizes[gMessageBox->mKind][0];
    if (bottom > 0xc0) {
        bottom = 0xc0;
    }
    SetRectCorners(left, top, left + width, bottom, windowRect);
    WriteWinRect(0, 0, windowRect);
}

void ClipOamRangeAboveY(OamRange *range, s32 minY) {
    s32 entryCount;
    s32 entryIndex;
    s32 xPos;
    s32 yPos;
    s32 effect;

    entryCount = GetOamRangeEntryCount(range);
    for (entryIndex = 0; entryIndex < entryCount; entryIndex++) {
        GetOamRangeEntryPosition(range, entryIndex, &xPos, &yPos);
        if (yPos >= minY && yPos < 0xc0) {
            effect = 0;
        } else {
            effect = OAM_ENTRY_EFFECT_HIDDEN;
        }
        SetOamRangeEffect(range, entryIndex, effect, 0);
    }
}

void ShowMessageBoxButtonPressed(s32 buttonIndex) {
    MessageBox *box;
    s32 kind;
    s32 buttonSlot;

    CopyNceImageToOamEntries(0, gMessageBoxButtonImageIds[gMessageBox->mKind][buttonIndex] + 1,
                             GetOamRangeEntry(gMessageBox->mButtons[buttonIndex], 0));
    box = gMessageBox;
    kind = box->mKind;
    buttonSlot = gMessageBoxButtonSlots[kind].mSlots[buttonIndex];
    SetOamRangePosition(box->mButtons[buttonIndex], OAM_RANGE_ALL_ENTRIES,
                        gMessageBoxButtonPositions[kind].mPositions[buttonSlot].mX,
                        gMessageBoxButtonPositions[kind].mPositions[buttonSlot].mY);
    SetOamRangePriority(gMessageBox->mButtons[buttonIndex], OAM_RANGE_ALL_ENTRIES, 0);
}

void AdvanceMessageBoxCloseWait(TaskEntry *taskEntry, void *arg) {
    gMessageBox->mCloseWaitFrames++;
    if (gMessageBox->mCloseWaitFrames >= MESSAGE_BOX_CLOSE_WAIT_FRAMES) {
        SetTaskCallback(taskEntry, AdvanceMessageBoxSlideOut);
    }
}

void AdvanceMessageBoxSlideOut(TaskEntry *taskEntry, void *arg) {
    s32 xPos;
    s32 yPos;

    GetOamRangeEntryPosition(gMessageBox->mBox, 0, &xPos, &yPos);
    yPos += 0xc;
    PlaceMessageBox(yPos);
    if (yPos >= 192) {
        if (gMessageBox->mAdjustBrightness != 0) {
            SetTaskCallback(taskEntry, AdvanceMessageBoxBrightnessUp);
            return;
        }
        SetTaskCallback(taskEntry, AdvanceMessageBoxRelease);
    }
}

void AdvanceMessageBoxBrightnessUp(TaskEntry *taskEntry, void *arg) {
    gMessageBox->mBrightness++;
    G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, gMessageBox->mBrightness);
    if (gMessageBox->mBrightness >= 0) {
        SetTaskCallback(taskEntry, AdvanceMessageBoxRelease);
    }
}

MessageBox *gMessageBox;

void AdvanceMessageBoxRelease(TaskEntry *task, void *arg) {
    s32 i;

    reg_GX_DISPCNT = reg_GX_DISPCNT & ~0xe000;
    DeleteOamRange(gMessageBox->mBox);
    DeleteOamRange(gMessageBox->mText);
    for (i = 0; i < gMessageBoxButtonCounts[gMessageBox->mKind]; i++) {
        if (gMessageBox->mButtons[i]) {
            DeleteOamRange(gMessageBox->mButtons[i]);
        }
    }
    DeleteObjTextCanvas(gMessageBox->mTextCanvas);
    RequestTaskRemoval(TASK_LIST_VBLANK, task);
    FreeExpHeapBlockAndClearPointer(&gMessageBox);
}
