#include "main/code_02066778.h"
#include "main/code_020646d4.h"

void ScriptRunner::PushCall(struct ScriptBlock *a1, s32 a2) {
    ExecInstructions_inline((s32) mCode);
    ExecInstructions_inline((s32) mFramePointer);
    ExecInstructions_inline((s32) mBlock);
    mWaitTimer = 0;
    mFramePointer = mStackTop;
    mBlock = a1;
    mCode = (s32 *) a2;
}

void ScriptRunner::PushCallWrapper(struct ScriptBlock *a1, s32 a2) {
    PushCall(a1, a2);
}
