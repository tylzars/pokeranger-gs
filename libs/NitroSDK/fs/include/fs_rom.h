#pragma once

#include "System/types.h"
#include "fs_archive.h"
#include "arena_main_init.h"

#define FS_RESULT_ERROR 5

typedef struct {
    /* 00 */ int lock_id;
    /* 04 */ u32 dma;
    /* 08 */ CARDRomRegion mFat;
    /* 10 */ CARDRomRegion mFnt;
} FSRomWork; /* 18 */

extern FSRomWork gFsRomWork;

#ifdef __cplusplus
extern "C" {
#endif

void FSi_OnRomReadDone(void *p_arc);
FSResult FSi_ReadRomCallback(FSArchive *archive, void *dst, u32 src, u32 len);

#ifdef __cplusplus
}
#endif
