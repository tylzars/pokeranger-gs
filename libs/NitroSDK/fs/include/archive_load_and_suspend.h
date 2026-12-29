#pragma once

#include "System/types.h"
#include "archive_commands_and_registration.h"

#define ARCHIVE_FLAG_LOADED 0x002
// Bit of FSArchive.mFlag: the archive tables are in memory
#define ARCHIVE_FLAG_BIT_TABLES_IN_MEMORY 4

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

u32 FS_SuspendArchive(FSArchive *archive);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u32 FS_ResumeArchive(FSArchive *archive);

#ifdef __cplusplus
}
#endif
