#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 FS_ReadFileAsync(FSFile *file, void *dst, s32 len);

#ifdef __cplusplus
}
#endif
