#include "ov004/edit_addr_keyboard.h"
#include "ov004/edit_addr_keyboard_slide_out.h"
#include "ov004/nce_oam.h"
#include "ov004/text_canvas.h"
#include "ov004/tasks.h"
#include "ov004/exp_heap.h"
#include "ov004/edit_addr_keyboard_rows.h"

const u8 gEditAddrKeyboardDigitInputs[] = "7894561230";
EditAddrKeyboard *gEditAddrKeyboard;

void AdvanceEditAddrKeyboardSlideOutRow4(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(GetOamRangeEntry(gEditAddrKeyboard->mRow4Keys[0], 0), &xPos, &yPos);
    yPos = yPos + 0xc;
    SetEditAddrKeyboardRowY(4, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditAddrKeyboardSlideOutRow3);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow3(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[9], &xPos, &yPos);
    yPos = yPos + 0xc;
    SetEditAddrKeyboardRowY(3, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditAddrKeyboardSlideOutRow2);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow2(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[6], &xPos, &yPos);
    yPos = yPos + 0xc;
    SetEditAddrKeyboardRowY(2, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditAddrKeyboardSlideOutRow1);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow1(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[3], &xPos, &yPos);
    yPos = yPos + 0xc;
    SetEditAddrKeyboardRowY(1, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, AdvanceEditAddrKeyboardSlideOutRow0);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow0(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[0], &xPos, &yPos);
    yPos = yPos + 0xc;
    SetEditAddrKeyboardRowY(0, yPos);
    if (yPos >= 0xc0) {
        SetTaskCallback(task, ReleaseEditAddrKeyboard);
    }
}

void ReleaseEditAddrKeyboard(TaskEntry *task, void *arg) {
    s32 i;

    RequestTaskRemoval(TASK_LIST_MAIN, task);
    for (i = 0; i < 4; i++) {
        DeleteOamRange(gEditAddrKeyboard->mRowTextRanges[i]);
        DeleteObjTextCanvas(gEditAddrKeyboard->mRowTexts[i]);
    }
    for (i = 0; i < 2; i++) {
        DeleteOamRange(gEditAddrKeyboard->mRow4Keys[i]);
    }
    for (i = 0; i < 2; i++) {
        DeleteOamEntry(gEditAddrKeyboard->mExtraKeys[i]);
    }
    for (i = 0; i < 10; i++) {
        DeleteOamEntry(gEditAddrKeyboard->mDigitKeys[i]);
    }
    FreeExpHeapBlockAndClearPointer(&gEditAddrKeyboard);
}
