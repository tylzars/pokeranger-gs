#include "code_0207d68c.h"
#include "processor_interrupt_flags_and_halt.h"

void FS_CancelFile(FSFile *a0) {
    s32 v1;
    s32 v2;

    v1 = OS_DisableInterrupts();
    v2 = (a0->mStat & 1) != 0;
    if (v2 != 0) {
        a0->mStat |= 2;
        a0->mArc->mFlag |= 0x20;
    }
    OS_RestoreInterrupts(v1);
}
