#pragma once

#include "types.h"
#include "code_02068e10.h"

// Bits of FSArchive.mFlag.
enum {
    ARCHIVE_FLAG_BIT_LOADED = 0x2,
    ARCHIVE_FLAG_BIT_TABLES_IN_MEMORY = 0x4,
    ARCHIVE_FLAG_BIT_SUSPENDED = 0x8,
    ARCHIVE_FLAG_BIT_RUNNING = 0x10,
    ARCHIVE_FLAG_BIT_CANCEL_PENDING = 0x20,
    ARCHIVE_FLAG_BIT_SUSPEND_REQUESTED = 0x40,
    ARCHIVE_FLAG_BIT_UNLOADING = 0x80,
    ARCHIVE_FLAG_BIT_ASYNC_COMMAND = 0x100,
    ARCHIVE_FLAG_BIT_SYNC_COMMAND = 0x200,
};

#ifdef __cplusplus
extern "C" {
#endif

u32 FS_ResumeArchive(FSArchive *archive);

#ifdef __cplusplus
}
#endif
