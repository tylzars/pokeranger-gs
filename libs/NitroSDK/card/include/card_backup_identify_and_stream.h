#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
void CARDi_IdentifyBackupCore(s32 id);
void CARDi_RequestStreamCommandCore(CARDiCommon *common);

#ifdef __cplusplus
}
#endif
