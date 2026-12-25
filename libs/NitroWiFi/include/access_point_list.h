#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void WCM_ClearApList(void);
u32 WCM_CountApList(void);
u32 WCM_LockApList(u32 lock);
u8 *WCM_PointApList(u16 index);

#ifdef __cplusplus
}
#endif
