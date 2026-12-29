#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif
extern u32 gVramLockedBanks;
extern u16 OSi_vramLockId[9];

void OSi_InitVramExclusive(void);

#ifdef __cplusplus
}
#endif
