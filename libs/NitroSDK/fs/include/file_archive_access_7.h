#pragma once

#include "types.h"
#include "code_02068e10.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 FS_ReadFileAsync(FSFile *file, void *dst, s32 len);

#ifdef __cplusplus
}
#endif
