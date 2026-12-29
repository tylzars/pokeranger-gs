#pragma once

#include "System/types.h"
#include "access_point_specify_and_memory.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 DWCi_AC_Error(void);
u32 DWCi_AC_GetResult(void);
s32 GetProgramaError(u32 error);
u32 GetIrregularError(void);
u32 GetNotFoundAP(ACHOLD *hold);

#ifdef __cplusplus
}
#endif
