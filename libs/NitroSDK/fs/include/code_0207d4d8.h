#pragma once

#include "types.h"
#include "code_0207d19c.h"
#include "code_0207b834.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#define FILE_STAT_IS_FILE 0x10

#define FILE_STAT_IS_DIRECTORY 0x20

#define FS_COMMAND_OPEN_BY_ID 6

#ifdef __cplusplus
extern "C" {
#endif

BOOL FS_OpenFileFast(FSFile *file, FSFileID fileID);
BOOL FS_OpenFile(FSFile *file, const char *path);
u32 FS_CloseFile(FSFile *file);
BOOL FS_WaitAsync(FSFile *file);

#ifdef __cplusplus
}
#endif
