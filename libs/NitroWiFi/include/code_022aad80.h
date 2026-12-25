#pragma once

#include "types.h"
#include "code_022ab20c.h"

extern WCMWork *gWcmWork;
extern const u8 WCM_Bssid_Any[];
extern const u8 WCM_Essid_Any[];

#ifdef __cplusplus
extern "C" {
#endif

void WcmEditScanExParam(const void *bssid, const u8 *essid, u32 option);

#ifdef __cplusplus
}
#endif
