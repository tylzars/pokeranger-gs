#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"

#ifdef __cplusplus
extern "C" {
#endif

void OS_SetThreadStackWarningOffset(OSThread *thread, s32 offset);

#ifdef __cplusplus
}
#endif
