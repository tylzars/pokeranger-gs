#include "ov004/edit_keyboard_create.h"
#include "ov004/child_wait_session_object.h"
#include "types.h"

extern ChildWaitSession *gChildWaitSession;
void func_ov004_0229895c(u32 listIndex, TaskEntry *entry);
BOOL func_ov004_02294c58(void);
TaskEntry *func_ov004_022988b4(u32 listIndex, TaskCallback function, void *arg, u32 priority);

void StartChildWaitStop(void) {
    func_ov004_022988b4(0, &AdvanceChildWaitStop, NULL, 0x78);
}

void AdvanceChildWaitStop(TaskEntry *task, void *arg) {
    int result;
    result = func_ov004_02294c58();
    if (result != 0) {
        gChildWaitSession->mStopRequested = 1;
        func_ov004_0229895c(0, task);
    }
}

BOOL IsChildWaitSessionReleased(void) {
    if (gChildWaitSession == NULL) {
        return 1;
    }
    return 0;
}

void SetChildWaitCallback(void *callback) {
    gChildWaitSession->mCallback = callback;
}
