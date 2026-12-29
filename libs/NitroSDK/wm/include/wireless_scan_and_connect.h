#pragma once

#include "System/types.h"
#include "wireless_power_requests.h"
#include "other_elements_and_next_tgid.h"

typedef struct {
    /* 00 */ u16 mApiid;
    /* 02 */ u8 mUnk_02[2];
    /* 04 */ void *mPInfo;
    /* 08 */ u8 mSsid[0x18];
    /* 20 */ u32 mPowerSave;
    /* 24 */ u16 mUnk_24;
    /* 26 */ u16 mAuthMode;
} WMConnectMsg;

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_EndScan(WirelessMessageCallback callback);
int WM_StartConnectEx(WirelessMessageCallback callback, WMBssDesc *pInfo, void *ssid, BOOL powerSave, u16 authMode);
int WM_Disconnect(WirelessMessageCallback callback, u32 aid);

#ifdef __cplusplus
}
#endif
