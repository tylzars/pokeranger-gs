#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

u16 WM_GetAllowedChannel(void);
u32 WM_GetLinkLevel(void);
u16 WM_GetDispersionBeaconPeriod(void);

#ifdef __cplusplus
}
#endif
