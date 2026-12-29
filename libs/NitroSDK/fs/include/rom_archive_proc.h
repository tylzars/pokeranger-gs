#pragma once

#include "fs_archive.h"

#define FS_COMMAND_WRITE 1

#define ARCHIVE_RESULT_UNSUPPORTED 4

#define ARCHIVE_RESULT_NOT_HANDLED 8

#ifdef __cplusplus
extern "C" {
#endif

FSResult FSi_RomArchiveProc(FSFile *file, FSCommandType command);

#ifdef __cplusplus
}
#endif
