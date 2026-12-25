#pragma once

#include "types.h"
#include "code_0207cdb0.h"
#include "code_0207b834.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#define FS_ARCHIVE_ASYNC_BUSY 0x100

#define FS_ARCHIVE_SYNC_BUSY 0x200

#define FS_COMMAND_READ 0

#define FS_COMMAND_FIND_PATH 4

#define ARCHIVE_COMMAND_UNSET 0xe

#ifdef __cplusplus
extern "C" {
#endif

void FS_SetArchiveProc(FSArchive *archive, FS_ARCHIVE_PROC_FUNC proc, u32 flags);
void FS_NotifyArchiveAsyncEnd(FSArchive *p_arc, FSResult result);
void FS_Init(u32 dmaNo);
void FS_InitFile(FSFile *file);
BOOL FSi_FindPath(FSFile *p_dir, const u8 *path, FSFileID *fileID, FileCommandData *dirPos);
s32 FSi_ReadFileCore(FSFile *p_file, void *dst, s32 len, BOOL async);
BOOL FS_ConvertPathToFileID(FSFileID *fileID, const char *path);

#ifdef __cplusplus
}
#endif
