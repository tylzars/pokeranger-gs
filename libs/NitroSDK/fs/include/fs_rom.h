#pragma once

#include "types.h"
#include "fs_archive.h"
#include "code_0207c77c.h"
#include "code_02068e10.h"

#define FS_RESULT_ERROR 5

typedef struct {
    /* 00 */ int lock_id;
    /* 04 */ u32 dma;
    /* 08 */ u32 mUnk_08;
    /* 0c */ u32 mUnk_0c;
    /* 10 */ u32 mUnk_10;
    /* 14 */ u32 mUnk_14;
} FSRomWork; /* 18 */

#ifdef __cplusplus
extern "C" {
#endif

void FSi_OnRomReadDone(void *p_arc);
FSResult FSi_ReadRomCallback(FSArchive *archive, void *dst, u32 src, u32 len);

#ifdef __cplusplus
}
#endif
