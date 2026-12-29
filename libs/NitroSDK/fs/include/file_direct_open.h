#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 FS_OpenFileDirect(FSFile *file, FSArchive *archive, s32 imageTop, s32 imageBottom, s32 fileIndex);

#ifdef __cplusplus
}
#endif
