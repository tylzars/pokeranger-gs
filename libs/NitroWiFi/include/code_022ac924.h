#pragma once

#include "types.h"
#include "code_0226d6a4.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"
#include "code_022ab20c.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL WcmCpsifTryLockMutexInIRQ(OSMutex *mutex);
void WcmCpsifUnlockMutexInIRQ(OSMutex *mutex);
BOOL WCM_CompareBssID(const u8 *bssidLeft, const u8 *bssidRight);
u32 WCM_GetLinkLevel(void);
u8 WCMi_GetRssiAverage(void);
s32 WcmGetLinkLevel(void);
void WCMi_ShelterRssi(u8 rssi);

#ifdef __cplusplus
}
#endif
