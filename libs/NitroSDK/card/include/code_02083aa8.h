#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 GetBackupPageSize(void);
s32 CARD_IdentifyBackup(s32 a0);
int CARD_WaitBackupAsync(void);

#ifdef __cplusplus
}
#endif
