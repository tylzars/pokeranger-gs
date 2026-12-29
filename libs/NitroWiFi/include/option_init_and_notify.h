#pragma once

#include "System/types.h"

#define WIFI_LINK_OPTION_SETS_CHANNELS 0x00008000

#define WIFI_LINK_OPTION_CHANNEL_1 (WIFI_LINK_OPTION_SETS_CHANNELS | 0x00000002)

#define WIFI_LINK_OPTION_CHANNEL_7 (WIFI_LINK_OPTION_SETS_CHANNELS | 0x00000080)

#define WIFI_LINK_OPTION_CHANNEL_13 (WIFI_LINK_OPTION_SETS_CHANNELS | 0x00002000)

#define WIFI_LINK_OPTION_CHANNELS_1_7_13                                                                               \
    (WIFI_LINK_OPTION_CHANNEL_1 | WIFI_LINK_OPTION_CHANNEL_7 | WIFI_LINK_OPTION_CHANNEL_13)

#define WIFI_LINK_OPTION_SETS_POWER 0x00020000

#define WIFI_LINK_OPTION_POWER_SAVE_ON (WIFI_LINK_OPTION_SETS_POWER | 0x00000000)

#define WIFI_LINK_OPTION_SETS_AUTH 0x00080000

#define WIFI_LINK_OPTION_AUTH_NOT_SHARED_KEY (WIFI_LINK_OPTION_SETS_AUTH | 0x00000000)

#define WIFI_LINK_OPTION_SETS_SCAN_TYPE 0x00200000

#define WIFI_LINK_OPTION_SCAN_TYPE_1 (WIFI_LINK_OPTION_SETS_SCAN_TYPE | 0x00000000)

// The other value of the scan type setting
#define WIFI_LINK_OPTION_SCAN_TYPE_0 0x300000
#define WIFI_LINK_OPTION_SETS_SCAN_ROUND 0x00800000

#define WIFI_LINK_OPTION_SCAN_ROUND_NO_NOTICE (WIFI_LINK_OPTION_SETS_SCAN_ROUND | 0x00000000)

#ifdef __cplusplus
extern "C" {
#endif

void WcmInitOption(void);
u16 WcmGetNextScanChannel(u16 channel);
void WcmNotify(u32 result, const void *para0, u32 para1, u32 para2);
void WcmNotifyEx(s16 notify, u32 result, void *para0, u32 para1, u32 para2);
void WcmSetPhase(u32 phase);
void WCMi_ResetKeepAliveAlarm(void);

#ifdef __cplusplus
}
#endif
