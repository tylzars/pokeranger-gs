#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void CARD_WaitRomAsync(void);
s32 CARDi_GetRomAccessor(void);

#ifdef __cplusplus
}
#endif
