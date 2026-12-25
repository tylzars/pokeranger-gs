#pragma once

#include "types.h"
#include "code_02068e10.h"

typedef int FSSeekFileMode;

#ifdef __cplusplus
extern "C" {
#endif

BOOL FS_SeekFile(FSFile *p_file, s32 offset, FSSeekFileMode origin);

#ifdef __cplusplus
}
#endif
