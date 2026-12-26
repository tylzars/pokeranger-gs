#pragma once

#include "ov004/code_02295cb8.h"
#include "types.h"
#include "code_02068e10.h"

extern DwcArchive *gDwcArchive;
extern const char gDwcArchiveName[];

#ifdef __cplusplus
extern "C" {
#endif
void InitDwcArchive(void);
void ReleaseDwcArchive(void);
#ifdef __cplusplus
}
#endif
FSResult DwcArchiveProc(FSFile *file, FSCommandType command);

#ifdef __cplusplus
extern "C" {
#endif
s32 DwcArchiveReadCallback(FSArchive *archive, void *dst, u32 offset, u32 length);
#ifdef __cplusplus
}
#endif

void DwcArchiveReadEndCallback(void *arg);
FSResult DwcArchiveWriteCallback(FSArchive *archive, const void *src, u32 offset, u32 length);
