#include "ov004/edit_keyboard_create.h"
#include "ov004/code_022924f4.h"
#include "types.h"

struct Unkov004_02297f74_2;
struct Unkov004_02297f74_2 *func_ov004_022988b4(u32 a0, s32 a1, void *a2, u32 a3);
void func_ov004_0229895c(u32 a0, TaskEntry *a1);

extern MessageBox *gMessageBox;
void AdvanceMessageBoxCloseWait(TaskEntry *taskEntry, void *arg);

void CloseMessageBox(void) {
    func_ov004_0229895c(0, gMessageBox->mTask);
    gMessageBox->mTask = (TaskEntry *) func_ov004_022988b4((u32) 1, (s32) AdvanceMessageBoxCloseWait, NULL, (u32) 0x78);
}

int GetMessageBoxResult(void) {
    return gMessageBox->mResult;
}
