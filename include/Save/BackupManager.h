#pragma once

#include "System/types.h"

struct BackupManager;

u32 GetCopyCount(void *manager, s32 tableIndex);

extern s8 *gBackupMagic;
extern s32 gBackupPageSize;
extern u32 gBackupTotalSize;
#ifdef __cplusplus
extern "C" {
#endif
#ifdef __cplusplus
}
#endif

s32 ComputeChecksum(void *manager, u8 *data, s32 size);
BOOL IsChecksumValid(void *manager, u8 *data, s32 size, s32 checksum);
