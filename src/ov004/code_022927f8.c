#include "ov004/edit_keyboard_create.h"
#include "ov004/code_022924f4.h"
#include "ov004/code_022927f8.h"
#include "types.h"

extern MessageBox *gMessageBox;
TaskEntry *func_ov004_022988b4(u32 listIndex, TaskCallback function, void *arg, u32 priority);
void func_ov004_0229895c(u32 listIndex, TaskEntry *entry);
void AdvanceMessageBoxCloseWait(TaskEntry *taskEntry, void *arg);

void AdvanceMessageBoxTimed(TaskEntry *task, void *arg) {
    gMessageBox->mResult = -1;
    gMessageBox->mTimedFrames++;
    if (gMessageBox->mTimedFrames >= MESSAGE_BOX_TIMED_FRAMES) {
        func_ov004_0229895c(0, task);
        gMessageBox->mTask = func_ov004_022988b4(1, AdvanceMessageBoxCloseWait, NULL, 0x78);
    }
}
