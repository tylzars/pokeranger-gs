#pragma once

#include "types.h"
#include "code_02068e10.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 DwcArchiveReadCallback(FSArchive *archive, void *dst, u32 offset, u32 length);

#ifdef __cplusplus
}
#endif
