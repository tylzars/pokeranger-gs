#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 CheckDuplicate(void);
void DWCi_AC_GetBeacon(WMBssDesc *bssdesc);
void FreeDisused(void);

#ifdef __cplusplus
}
#endif
