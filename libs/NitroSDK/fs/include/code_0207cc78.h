#pragma once

#include "types.h"
#include "code_02068e10.h"

#ifdef __cplusplus
extern "C" {
#endif

void FS_ReleaseArchiveName(FSArchive *archive);
u32 FS_LoadArchiveTables(FSArchive *archive, void *mem, u32 maxSize);
s32 FS_UnloadArchiveTables(FSArchive *archive);

#ifdef __cplusplus
}
#endif
