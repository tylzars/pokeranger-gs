#pragma once

#include "types.h"
#include "code_0207d19c.h"
#include "code_0207b834.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#define FS_COMMAND_GET_PATH 5
#define FS_COMMAND_CLOSE 8
#define ARCHIVE_RESULT_USE_DEFAULT 7
#define FS_ARCHIVE_HAS(arc, mask) ((((arc)->flag & (mask))) ? TRUE : FALSE)
#define FS_FILE_HAS(file, mask) ((((file)->stat & (mask))) ? TRUE : FALSE)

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
