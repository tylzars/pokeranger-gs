#pragma once

#include "types.h"
#include "fs_archive.h"
#include "code_0207c77c.h"
#include "code_02068e10.h"
#include "code_020781a8.h"

#define FS_RESULT_ERROR 5

typedef struct {
    /* 00 */ int lock_id;
    /* 04 */ u32 dma;
    /* 08 */ CARDRomRegion mFat;
    /* 10 */ CARDRomRegion mFnt;
} FSRomWork; /* 18 */

extern FSRomWork data_020c84fc;

#ifdef __cplusplus
extern "C" {
#endif

void FSi_OnRomReadDone(void *p_arc);
FSResult FSi_ReadRomCallback(FSArchive *archive, void *dst, u32 src, u32 len);

#ifdef __cplusplus
}
#endif
