#pragma once

#include "types.h"
#include "code_0207c77c.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#define ARCHIVE_FLAG_LOADED 0x002

#ifdef __cplusplus
extern "C" {
#endif

BOOL FS_LoadArchive(FSArchive *archive, u8 *base, u32 fat, u32 fat_size, u32 fnt, u32 fnt_size,
                    FS_ARCHIVE_READ_FUNC read_func, FS_ARCHIVE_WRITE_FUNC write_func);
u32 FS_UnloadArchive(FSArchive *archive);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u32 FS_LoadArchiveTables(FSArchive *archive, void *mem, u32 maxSize);
s32 FS_UnloadArchiveTables(FSArchive *archive);
u32 FS_SuspendArchive(FSArchive *archive);

#ifdef __cplusplus
}
#endif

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
