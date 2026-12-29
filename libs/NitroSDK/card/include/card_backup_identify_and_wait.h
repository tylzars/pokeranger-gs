#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 GetBackupPageSize(void);
s32 CARD_IdentifyBackup(s32 type);
int CARD_WaitBackupAsync(void);
int CARD_TryWaitBackupAsync(void);

#ifdef __cplusplus
}
#endif
