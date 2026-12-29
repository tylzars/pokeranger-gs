#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 DWCi_AC_GetError(void);
void SetAcHoldApType(u8 apType);

#ifdef __cplusplus
}
#endif
