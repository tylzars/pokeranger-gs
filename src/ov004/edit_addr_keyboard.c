#include "ov004/edit_keyboard_create.h"
#include "ov004/edit_addr_keyboard.h"
#include "types.h"

extern struct EditAddrKeyboard *gEditAddrKeyboard;
void func_ov004_02298954(TaskEntry *taskEntry, TaskCallback function);
void AdvanceEditAddrKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void func_ov004_022960bc(OamRange *range);

void StartEditAddrKeyboardSlideOut(void) {
    func_ov004_022960bc(gEditAddrKeyboard->mCursor);
    func_ov004_02298954(gEditAddrKeyboard->mStepTask, AdvanceEditAddrKeyboardSlideOutRow4);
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
