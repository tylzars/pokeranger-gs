#include "code_0207cd2c.h"
#include "processor_interrupt_flags_and_halt.h"

extern UnkStruct_020c84e8 arc_list;

void func_0207cd2c(FSArchive *a0) {
    s32 v1;
    FSArchive *v2;
    FSArchive *v3;

    if (a0->mName == 0) {
        return;
    }
    v1 = OS_DisableInterrupts();
    v2 = a0->mNext;
    if (v2 != 0) {
        v2->mPrev = a0->mPrev;
    }
    v3 = a0->mPrev;
    if (v3 != 0) {
        v3->mNext = a0->mNext;
    }
    a0->mName = 0;
    a0->mPrev = 0;
    a0->mNext = 0;
    a0->mFlag &= ~1;
    if (arc_list.mUnk_04.h.mArc == a0) {
        arc_list.mUnk_04.h.mArc = arc_list.mUnk_00;
        arc_list.mUnk_04.h.mPos = 0;
        arc_list.mUnk_04.h.mIndex = 0;
        arc_list.mUnk_04.h.mOwnId = 0;
    }
    OS_RestoreInterrupts(v1);
}
