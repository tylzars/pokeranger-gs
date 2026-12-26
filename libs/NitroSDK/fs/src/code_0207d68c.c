#include "code_0207d68c.h"
#include "processor_interrupt_flags_and_halt.h"
#include "file_archive_access_7.h"
#include "code_0207d19c.h"
#include "code_0207d6e4.h"
#include "code_02068e10.h"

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

// Starts a read without waiting for it; returns the byte count that will be read, cut to the end of the file.
s32 FS_ReadFileAsync(FSFile *file, void *dst, s32 len) {
    return FSi_ReadFileCore(file, dst, len, 1);
}

s32 FS_ReadFile(FSFile *file, void *dst, s32 len) {
    return FSi_ReadFileCore(file, dst, len, 0);
}
