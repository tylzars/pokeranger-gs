#pragma once

#include "System/types.h"
#include "archive_memory_load.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 *NNS_FndGetArchiveFileByIndex(NNSFndArchive *archive, u32 index);

#ifdef __cplusplus
}
#endif
