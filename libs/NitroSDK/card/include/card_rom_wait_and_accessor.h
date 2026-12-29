#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 CARD_WaitRomAsync(void);
s32 CARDi_GetRomAccessor(void);

#ifdef __cplusplus
}
#endif
