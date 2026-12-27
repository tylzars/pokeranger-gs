#pragma once

#include "types.h"
#include "fs_archive.h"
#include "code_0207b834.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

#define ARCHIVE_SYNC_COMMAND_BITS_MASK 0x1fc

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
