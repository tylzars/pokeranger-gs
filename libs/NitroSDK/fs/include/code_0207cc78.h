#pragma once

#include "types.h"
#include "code_02068e10.h"

#ifdef __cplusplus
extern "C" {
#endif

void FS_ReleaseArchiveName(FSArchive *a0);
u32 FS_LoadArchiveTables(FSArchive *a0, void *a1, u32 a2);
s32 FS_UnloadArchiveTables(FSArchive *a0);

#ifdef __cplusplus
}
#endif
