#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"

#ifdef __cplusplus
extern "C" {
#endif

FSResult FSi_WriteDummyCallback(FSArchive *archive, const void *src, u32 dst, u32 len);

#ifdef __cplusplus
}
#endif
