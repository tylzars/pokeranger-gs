#include "ov004/edit_keyboard_create.h"
#include "ov004/edit_addr_keyboard.h"
#include "ov004/code_022811cc.h"
#include "types.h"

void func_ov004_02298954(TaskEntry *taskEntry, TaskCallback function);
extern struct EditAddrKeyboard *gEditAddrKeyboard;
void func_ov004_02280d6c(int row, u32 yPos);
void ReleaseEditAddrKeyboard(TaskEntry *task, void *arg);
OamEntry *GetOamRangeEntry(OamRange *range, int index);

void AdvanceEditAddrKeyboardSlideOutRow4(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(GetOamRangeEntry(gEditAddrKeyboard->mRow4Keys[0], 0), &xPos, &yPos);
    yPos = yPos + 0xc;
    func_ov004_02280d6c(4, yPos);
    if (yPos >= 0xc0) {
        func_ov004_02298954(task, AdvanceEditAddrKeyboardSlideOutRow3);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow3(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[9], &xPos, &yPos);
    yPos = yPos + 0xc;
    func_ov004_02280d6c(3, yPos);
    if (yPos >= 0xc0) {
        func_ov004_02298954(task, AdvanceEditAddrKeyboardSlideOutRow2);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow2(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[6], &xPos, &yPos);
    yPos = yPos + 0xc;
    func_ov004_02280d6c(2, yPos);
    if (yPos >= 0xc0) {
        func_ov004_02298954(task, AdvanceEditAddrKeyboardSlideOutRow1);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow1(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[3], &xPos, &yPos);
    yPos = yPos + 0xc;
    func_ov004_02280d6c(1, yPos);
    if (yPos >= 0xc0) {
        func_ov004_02298954(task, AdvanceEditAddrKeyboardSlideOutRow0);
    }
}

void AdvanceEditAddrKeyboardSlideOutRow0(TaskEntry *task, void *arg) {
    s32 xPos;
    s32 yPos;
    EditAddrOutG2_GetOBJPosition(gEditAddrKeyboard->mDigitKeys[0], &xPos, &yPos);
    yPos = yPos + 0xc;
    func_ov004_02280d6c(0, yPos);
    if (yPos >= 0xc0) {
        func_ov004_02298954(task, ReleaseEditAddrKeyboard);
    }
}
