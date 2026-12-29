#pragma once

#include "System/types.h"
#include "access_point_wifi_callback.h"
#include "wireless_indication_callback.h"

// The result of a wireless scan: the error code, state, channel list, the count of found devices and the found devices
// with their link levels.
typedef struct WMStartScanExCallback {
    /* 00 */ u16 mCommand;
    /* 02 */ u16 mErrcode;
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mState;
    /* 0a */ u16 mChannelList;
    /* 0c */ u16 mUnk_0c;
    /* 0e */ u16 mBssDescCount;
    /* 10 */ WMBssDesc *mBssDesc[0x10];
    /* 50 */ u16 mLinkLevel[0x10];
} WMStartScanExCallback;

typedef struct WCMConfig {
    /* 00 */ u32 mDmaNo;
    /* 04 */ u8 *mPbdBuffer;
    /* 08 */ u32 mNbdBuffer;
    /* 0c */ u32 mNbdMode;
} WCMConfig;

#ifdef __cplusplus
extern "C" {
#endif

s32 WCM_Init(WCMWork *buf, u32 len);
BOOL WCM_Finish(void);
s32 WCM_StartupAsync(WCMConfig *config, void (*notify)(WCMNotice *));
s32 WCM_CleanupAsync(void);
s32 WCM_SearchAsync(const void *bssid, const u8 *essid, u32 option);
s32 WCM_BeginSearchAsync(const void *bssid, const u8 *essid, u32 option);
s32 WCM_EndSearchAsync(void);
s32 WCM_ConnectAsync(WMBssDesc *bssDesc, WCMWepDesc *wepDesc, u32 option);
s32 WCM_DisconnectAsync(void);
s32 WCM_TerminateAsync(void);
u32 WCM_GetPhase(void);
u32 WCM_UpdateOption(u32 option);

#ifdef __cplusplus
}
#endif
