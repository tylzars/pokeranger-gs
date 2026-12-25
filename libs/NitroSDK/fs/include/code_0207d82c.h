#pragma once

#include "types.h"
#include "fs_archive.h"
#include "code_0207c77c.h"
#include "fs_rom.h"
#include "code_02068e10.h"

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
