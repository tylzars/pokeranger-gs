#include "ov004/edit_keyboard_create.h"
#include "ov004/code_022924f4.h"
#include "types.h"
#include "ov004/code_0227d1c8.h"

TaskEntry *func_ov004_022988b4(u32 a0, TaskCallback a1, void *a2, u32 a3);
void func_ov004_0229895c(u32 a0, TaskEntry *a1);

void AdvanceMessageBoxCloseWait(TaskEntry *taskEntry, void *arg);

void CloseMessageBox(void) {
    func_ov004_0229895c(0, gMessageBox->mTask);
    gMessageBox->mTask = func_ov004_022988b4(1, AdvanceMessageBoxCloseWait, NULL, 0x78);
}

int GetMessageBoxResult(void) {
    return gMessageBox->mResult;
}
