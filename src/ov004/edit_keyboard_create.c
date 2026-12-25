#include "ov004/edit_keyboard_create.h"
#include "types.h"

struct Unkov004_02298954;
void func_ov004_02298954(struct Unkov004_02298954 *a0, s32 a1);

extern EditKeyboard *gEditKeyboard;
void AdvanceEditKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void func_ov004_022960bc(OamRange *range);

void StartEditKeyboardSlideOut(void) {
    func_ov004_022960bc(gEditKeyboard->mCursor);
    func_ov004_02298954((struct Unkov004_02298954 *) gEditKeyboard->mStepTask, (s32) AdvanceEditKeyboardSlideOutRow4);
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
