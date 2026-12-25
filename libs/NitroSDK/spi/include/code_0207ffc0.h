#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

int PMi_WriteRegister(u32 v);
int PM_GetBackLight(u32 *top, u32 *bottom);

#ifdef __cplusplus
}
#endif
