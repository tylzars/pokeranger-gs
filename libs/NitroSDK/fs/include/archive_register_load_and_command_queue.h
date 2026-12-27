#pragma once

#include "types.h"
#include "code_02068e10.h"

#ifdef __cplusplus
extern "C" {
#endif

FSResult FSi_ReadMemoryCore(FSArchive *archive, void *dst, u32 pos, u32 size);

#ifdef __cplusplus
}
#endif
