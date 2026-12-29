#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"
#include "wireless_indication_callback.h"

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
