#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"

#ifdef __cplusplus
extern "C" {
#endif

asm void OS_InitContext(OSThread *context, u32 newpc, u32 newsp);

#ifdef __cplusplus
}
#endif
