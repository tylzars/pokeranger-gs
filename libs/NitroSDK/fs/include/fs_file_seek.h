#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"

// Where FS_SeekFile counts the offset from
#define FS_SEEK_FROM_START 0
#define FS_SEEK_FROM_CURRENT 1
#define FS_SEEK_FROM_END 2
typedef int FSSeekFileMode;

#ifdef __cplusplus
extern "C" {
#endif

BOOL FS_SeekFile(FSFile *p_file, s32 offset, FSSeekFileMode origin);

#ifdef __cplusplus
}
#endif
