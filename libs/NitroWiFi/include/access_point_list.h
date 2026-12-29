#pragma once

#include "System/types.h"
#include "other_elements_and_next_tgid.h"
#include "wireless_indication_callback.h"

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
