#include "ov004/edit_keyboard_create.h"
#include "ov004/child_wait_session_object.h"
#include "types.h"
#include "ov004/code_0227d1c8.h"

struct Unkov004_02297f74 *func_ov004_022988b4(u32 a0, s32 a1, void *a2, u32 a3);
void func_ov004_0229895c(u32 a0, TaskEntry *a1);

extern ChildWaitSession *gChildWaitSession;
BOOL func_ov004_02294c58(void);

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
