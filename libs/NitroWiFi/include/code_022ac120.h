#pragma once

#include "types.h"
#include "code_02085554.h"
#include "code_0206ef2c.h"
#include "code_022ab20c.h"

#ifdef __cplusplus
extern "C" {
#endif

void WCM_ClearApList(void);
u32 WCM_CountApList(void);
u32 WCM_LockApList(u32 lock);
u8 *WCM_PointApList(u16 index);
void WCMi_EntryApList(WMBssDesc *bssDesc, u16 linkLevel);

#ifdef __cplusplus
}
#endif
