#pragma once

#include "System/types.h"
#include "archive_proc_and_file_init.h"

#define ARCHIVE_RESULT_USE_DEFAULT 7
#define FILE_STAT_IS_FILE 0x10

#define FILE_STAT_IS_DIRECTORY 0x20

#define FS_COMMAND_OPEN_BY_ID 6
// Command of FSi_SendCommand that closes a file
#define FS_COMMAND_CLOSE 8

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
