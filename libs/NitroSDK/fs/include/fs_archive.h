#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"

#define ARCHIVE_RESULT_SUCCESS 0

#ifdef __cplusplus
extern "C" {
#endif

u32 FSi_GetPackedName(const u8 *name, int nameLen);
FSResult FSi_ReadMemCallback(FSArchive *archive, void *dst, u32 pos, u32 size);
FSResult FSi_WriteMemCallback(FSArchive *archive, const void *src, u32 pos, u32 size);

#ifdef __cplusplus
}
#endif
