#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"

#ifdef __cplusplus
extern "C" {
#endif

FSResult FSi_ReadDummyCallback(FSArchive *archive, void *dst, u32 src, u32 len);
FSResult FSi_EmptyArchiveProc(FSFile *file, FSCommandType command);

#ifdef __cplusplus
}
#endif
