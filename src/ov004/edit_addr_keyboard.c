#include "ov004/edit_keyboard_create.h"
#include "ov004/edit_addr_keyboard.h"
#include "types.h"

struct Unkov004_02298954;
void func_ov004_02298954(struct Unkov004_02298954 *a0, s32 a1);

extern struct EditAddrKeyboard *gEditAddrKeyboard;
void AdvanceEditAddrKeyboardSlideOutRow4(TaskEntry *task, void *arg);
void func_ov004_022960bc(OamRange *range);

void StartEditAddrKeyboardSlideOut(void) {
    func_ov004_022960bc(gEditAddrKeyboard->mCursor);
    func_ov004_02298954((struct Unkov004_02298954 *) gEditAddrKeyboard->mStepTask,
                        (s32) AdvanceEditAddrKeyboardSlideOutRow4);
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
