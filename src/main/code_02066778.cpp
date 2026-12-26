#include "main/code_02066778.h"
#include "main/code_020646d4.h"

void func_02066778(struct Unk02066778 *a0, s32 a1, s32 a2) {
    ScriptRunner *v1;

    v1 = (ScriptRunner *) a0;
    v1->func_02065a80_inline((s32) v1->mCode);
    v1->func_02065a80_inline((s32) v1->mFramePointer);
    v1->func_02065a80_inline((s32) v1->mBlock);
    v1->mWaitTimer = 0;
    v1->mFramePointer = v1->mStackTop;
    v1->mBlock = (struct Unk02065a80B *) a1;
    v1->mCode = (s32 *) a2;
}

void func_020667d4(struct Unk02066778 *a0, s32 a1, s32 a2) {
    func_02066778(a0, a1, a2);
}
