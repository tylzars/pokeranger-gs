#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 MBi_IsAbleToRecv(s32 rangeIndex, u32 address, u32 size);
s32 IsAbleToLoad(s32 rangeIndex, u32 address, u32 size);

#ifdef __cplusplus
}
#endif
