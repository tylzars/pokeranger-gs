#pragma once

#include "card_backup_lock.h"

#ifdef __cplusplus
extern "C" {
#endif

void CARDi_SetTask(void (*task)(CARDiCommon *));

#ifdef __cplusplus
}
#endif
