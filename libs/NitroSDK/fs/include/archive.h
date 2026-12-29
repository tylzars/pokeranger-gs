#pragma once

#include "System/types.h"
#include "fs.h"
#include "arm_fifo_messaging.h"
#include "mounted_archive_unmount.h"

#define FS_ARCHIVE_REGISTERED 0x001

#define FS_ARCHIVE_STOPPED 0x008

#define ARCHIVE_FLAG_RUNNING 0x010

#define ARCHIVE_FLAG_CANCEL_PENDING 0x020

#define FS_ARCHIVE_STOP_REQUESTED 0x040

#define ARCHIVE_FLAG_UNLOADING 0x080

#define ARCHIVE_RESULT_PENDING 2

#define ARCHIVE_RESULT_CANCELED 3

// Events handed to an archive's callback in addition to the commands: a command sequence starts or ends.
#define ARCHIVE_COMMAND_START_RUN 9

#define ARCHIVE_COMMAND_STOP_RUN 10

#define ARCHIVE_SYNC_COMMANDS_MASK 0x1fc

#define ARCHIVE_RESULT_RUNNING_IN_BACKGROUND 6

#ifdef __cplusplus
extern "C" {
#endif

FSFile *FSi_NextCommand(FSArchive *archive);
void FSi_ExecuteAsyncCommand(FSFile *file);
u32 FSi_ExecuteSyncCommand(FSFile *file);
BOOL FSi_SendCommand(FSFile *file, FSCommandType command);
void FS_InitArchive(FSArchive *archive);
FSArchive *FS_FindArchive(const u8 *name, s32 nameLen);
BOOL FS_RegisterArchiveName(FSArchive *archive, const char *name, u32 nameLen);

extern FSArchive *arc_list;
extern FileCommandData current_dir_pos;
u32 FS_LoadArchiveTables(FSArchive *archive, void *mem, u32 maxSize);
void FS_ReleaseArchiveName(FSArchive *archive);
s32 FS_UnloadArchiveTables(FSArchive *archive);

#ifdef __cplusplus
}
#endif

#define ARCHIVE_FLAG_LOADED 0x002
// Bit of FSArchive.mFlag: the archive tables are in memory
#define ARCHIVE_FLAG_BIT_TABLES_IN_MEMORY 4

#ifdef __cplusplus
extern "C" {
#endif

BOOL FS_LoadArchive(FSArchive *archive, u8 *base, u32 fat, u32 fat_size, u32 fnt, u32 fnt_size,
                    FS_ARCHIVE_READ_FUNC read_func, FS_ARCHIVE_WRITE_FUNC write_func);
u32 FS_UnloadArchive(FSArchive *archive);

u32 FS_SuspendArchive(FSArchive *archive);

u32 FS_ResumeArchive(FSArchive *archive);

#ifdef __cplusplus
}
#endif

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

FSResult FSi_ReadMemoryCore(FSArchive *archive, void *dst, u32 pos, u32 size);

#ifdef __cplusplus
}
#endif
