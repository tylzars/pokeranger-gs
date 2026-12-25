#include "ov004/edit_keyboard_create.h"
#include "types.h"

extern EditKeyboard *gEditKeyboard;
void func_ov004_02298954(TaskEntry *taskEntry, TaskCallback function);
void AdvanceEditKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void func_ov004_022960bc(OamRange *range);

void StartEditKeyboardSlideOut(void) {
    func_ov004_022960bc(gEditKeyboard->mCursor);
    func_ov004_02298954(gEditKeyboard->mStepTask, AdvanceEditKeyboardSlideOutRow4);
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
