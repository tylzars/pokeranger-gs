#include "code_0207d68c.h"
#include "processor_interrupt_flags_and_halt.h"

void FS_CancelFile(FSFile *file) {
    s32 savedInterrupts;
    s32 isBusy;

    savedInterrupts = OS_DisableInterrupts();
    isBusy = (file->mStat & 1) != 0;
    if (isBusy != 0) {
        file->mStat |= 2;
        file->mArc->mFlag |= 0x20;
    }
    OS_RestoreInterrupts(savedInterrupts);
}
