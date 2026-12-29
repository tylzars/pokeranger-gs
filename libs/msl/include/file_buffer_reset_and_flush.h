#pragma once

#include "System/types.h"
#include "print_memory_multibyte_write.h"
#include "mounted_archive_unmount.h"

extern s32 gLockOwnerThreadIds[9];
extern s32 gLockHoldCounts[9];
extern OSMutex gLockMutexes[9];

#ifdef __cplusplus
extern "C" {
#endif

void FileResetBuffer(FILE *stream);
int FileFlushBuffer(FILE *stream, u32 *writtenOut);
u32 fwrite(const void *source, u32 size, u32 count, FILE *file);

#ifdef __cplusplus
}
#endif
