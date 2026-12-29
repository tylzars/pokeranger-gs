#pragma once

#include "System/types.h"
#include "access_point_list_search.h"

#ifdef __cplusplus
extern "C" {
#endif
s32 SendDcfDataParts(s32 destMac, s32 header, s32 headerLength, s32 body, s32 bodyLength);

void WCMi_CpsifSendNullPacket(void);
u8 *WCM_GetApMacAddress(void);
u8 *WCM_GetApEssid(u16 *length);
u32 WCM_SetRecvDCFCallback(WCMRecvInd callback);

#ifdef __cplusplus
}
#endif
