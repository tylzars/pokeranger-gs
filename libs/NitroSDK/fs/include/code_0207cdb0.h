#pragma once

#include "types.h"
#include "code_0207c77c.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#define ARCHIVE_FLAG_LOADED 0x002

#ifdef __cplusplus
extern "C" {
#endif

BOOL FS_LoadArchive(FSArchive *archive, u8 *base, u32 fat, u32 fat_size, u32 fnt, u32 fnt_size,
                    FS_ARCHIVE_READ_FUNC read_func, FS_ARCHIVE_WRITE_FUNC write_func);
u32 FS_UnloadArchive(FSArchive *archive);

#ifdef __cplusplus
}
#endif
