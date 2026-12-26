#pragma once

#include "types.h"
#include "code_02068e10.h"

enum {
    ARCHIVE_COMMAND_RESULT_SUCCESS = 0,
    ARCHIVE_COMMAND_RESULT_FAILED = 1,
    ARCHIVE_COMMAND_RESULT_PENDING = 2,
    ARCHIVE_COMMAND_RESULT_CANCELED = 3,
    ARCHIVE_COMMAND_RESULT_UNSUPPORTED = 4,
    ARCHIVE_COMMAND_RESULT_RUNNING_IN_BACKGROUND = 6,
    ARCHIVE_COMMAND_RESULT_USE_DEFAULT = 7,
    ARCHIVE_COMMAND_RESULT_NOT_HANDLED = 8,
};

#ifdef __cplusplus
extern "C" {
#endif

FSResult FSi_ReadMemoryCore(FSArchive *archive, void *dst, u32 pos, u32 size);

#ifdef __cplusplus
}
#endif
