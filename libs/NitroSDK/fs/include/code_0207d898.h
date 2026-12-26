#pragma once

#include "types.h"
#include "code_02068e10.h"

#ifdef __cplusplus
extern "C" {
#endif

FSResult FSi_ReadDummyCallback(FSArchive *a0, void *a1, u32 a2, u32 a3);
FSResult FSi_EmptyArchiveProc(FSFile *a0, FSCommandType a1);

#ifdef __cplusplus
}
#endif
