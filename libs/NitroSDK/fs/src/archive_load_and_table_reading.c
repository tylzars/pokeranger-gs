#include "archive_load_and_table_reading.h"
#include "code_0207c77c.h"
#include "processor_interrupt_flags_and_halt.h"

// Lets a suspended archive start commands again; returns whether it was not suspended.
u32 FS_ResumeArchive(FSArchive *archive) {
    FSFile *next;
    u32 savedInterrupts;
    u32 result;

    next = 0;
    savedInterrupts = OS_DisableInterrupts();
    result = ((archive->mFlag & ARCHIVE_FLAG_BIT_SUSPENDED) ? 1 : 0) == 0;
    if (!result) {
        archive->mFlag &= ~ARCHIVE_FLAG_BIT_SUSPENDED;
        next = FSi_NextCommand(archive);
    }
    OS_RestoreInterrupts(savedInterrupts);
    if (next != 0) {
        FSi_ExecuteAsyncCommand(next);
    }
    return result;
}
