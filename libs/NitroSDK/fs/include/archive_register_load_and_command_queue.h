#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"

#ifdef __cplusplus
extern "C" {
#endif

FSResult FSi_ReadMemoryCore(FSArchive *archive, void *dst, u32 pos, u32 size);

#ifdef __cplusplus
}
#endif
