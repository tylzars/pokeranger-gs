#pragma once

#include "types.h"
#include "code_0226d6a4.h"
#include "code_02085794.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"
#include "code_022ab20c.h"
#include "code_022ac3f8.h"

#ifdef __cplusplus
extern "C" {
#endif

void WCMi_CpsifSendNullPacket(void);
u8 *WCM_GetApMacAddress(void);
u8 *WCM_GetApEssid(u16 *length);
u32 WCM_SetRecvDCFCallback(WCMRecvInd callback);

#ifdef __cplusplus
}
#endif
