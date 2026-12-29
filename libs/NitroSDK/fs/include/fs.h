#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"
#include "arena.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 FSi_CloseFileCommand(void);

BOOL FS_ChangeDir(const char *path);

#ifdef __cplusplus
}
#endif

#define ARCHIVE_RESULT_SUCCESS 0

#ifdef __cplusplus
extern "C" {
#endif

u32 FSi_GetPackedName(const u8 *name, int nameLen);
FSResult FSi_ReadMemCallback(FSArchive *archive, void *dst, u32 pos, u32 size);
FSResult FSi_WriteMemCallback(FSArchive *archive, const void *src, u32 pos, u32 size);

#ifdef __cplusplus
}
#endif

// Where FS_SeekFile counts the offset from
#define FS_SEEK_FROM_START 0
#define FS_SEEK_FROM_CURRENT 1
#define FS_SEEK_FROM_END 2
typedef int FSSeekFileMode;

#ifdef __cplusplus
extern "C" {
#endif

BOOL FS_SeekFile(FSFile *p_file, s32 offset, FSSeekFileMode origin);

#ifdef __cplusplus
}
#endif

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
