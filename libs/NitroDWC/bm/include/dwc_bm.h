#pragma once

#include "System/types.h"
#include "internet.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL DWC_BACKUPlCheckAddress(const u8 *address);

s32 WriteFlaggedNvramEntries(s32 data, s32 *flags, s32 verifyBuffer);

s32 DWC_BACKUPlCheckIp(u8 *ipAddress, const u8 *mask);

void DWCi_BACKUPlConvMaskAddr(s32 mask, u8 *buf);

void DWC_InitInetEx(DWCInetControl *inetCntl, s32 dmaNo, s32 powerMode, s32 sslThreadPriority);

#ifdef __cplusplus
}
#endif

struct InetGlobals {
    /* 000 */ s32 mErrorCode;
    /* 004 */ DWCInetControl *mInetControl;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct InetGlobals gInetGlobals;

extern u8 gPackedWiFiInfo[14];

void WritePackedWiFiInfo(const u8 *packedWiFiInfo);
u8 DWCi_BACKUPlConvMaskCidr(const u8 *mask);

BOOL DWC_BACKUPlCheckSsid(const u8 *ssid);

#ifdef __cplusplus
}
#endif
