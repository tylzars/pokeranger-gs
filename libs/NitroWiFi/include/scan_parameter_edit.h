#pragma once

#include "System/types.h"
#include "wireless_indication_callback.h"

extern const u8 WCM_Bssid_Any[];
extern const u8 WCM_Essid_Any[];

#ifdef __cplusplus
extern "C" {
#endif

extern WCMWork *gWcmWork;

void WcmEditScanExParam(const void *bssid, const u8 *essid, u32 option);

#ifdef __cplusplus
}
#endif
