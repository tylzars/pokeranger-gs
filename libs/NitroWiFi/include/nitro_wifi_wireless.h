#pragma once

#include "System/types.h"
#include "tick.h"
#include "other_elements_and_next_tgid.h"
#include "wm_wireless.h"
#include "access_point.h"

typedef struct WCMNotice {
    /* 00 */ s16 mNotify;
    /* 02 */ s16 mResult;
    /* 04 */ void *mParameter0;
    /* 08 */ u32 mParameter1;
    /* 0c */ u32 mParameter2;
} WCMNotice;

// One access point entry of the list of a WCMWork: state, link level, index, previous and next entries, and data.
typedef struct WCMApList {
    /* 00 */ u8 mState;
    /* 02 */ u16 mLinkLevel;
    /* 04 */ u32 mIndex;
    /* 08 */ struct WCMApList *mPrevious;
    /* 0c */ struct WCMApList *mNext;
    /* 10 */ u8 mData[0xc0];
} WCMApList;

// Header of the list at mPbdBuffer of an WCMWork: count, first and last entry, then the entries.
typedef struct WCMApListHeader {
    /* 00 */ u32 mCount;
    /* 04 */ WCMApList *mHead;
    /* 08 */ WCMApList *mTail;
    /* 0c */ WCMApList mBlocks[1];
} WCMApListHeader;

typedef struct ScanExParam {
    /* 00 */ void *mScanBuf;
    /* 04 */ u16 mScanBufSize;
    /* 06 */ u16 mChannelList;
    /* 08 */ u16 mMaxChannelTime;
    /* 0a */ u8 mBssid[6];
    /* 10 */ u16 mScanType;
    /* 12 */ u16 mSsidLength;
    /* 14 */ u8 mSsid[WIRELESS_SSID_MAX_LENGTH];
    /* 34 */ u16 mSsidMatchLength;
    /* 36 */ u8 mUnk_36[0xe];
} ScanExParam;

// The wireless connection manager state: WM work, buffers, BSS description, WEP key, phase, scan parameters and alarm.
typedef struct WCMWork {
    /* 0000 */ u8 mWmWork[0xf00];
    /* 0f00 */ u8 mSendBuf[0x600];
    /* 1500 */ u8 mRecvBuf[0xc40];
    /* 2140 */ WMBssDesc mBssDesc;
    /* 2200 */ u8 mWepKey[0x50];
    /* 2250 */ u8 mWepMode;
    /* 2251 */ u8 mWepKeyId;
    /* 2252 */ u8 mUnk_2252[0xe];
    /* 2260 */ s32 mPhase;
    /* 2264 */ u32 mOption;
    /* 2268 */ u16 mMaxScanTime;
    /* 226a */ u8 mApListLock;
    /* 226b */ u8 mResetting;
    /* 226c */ u32 mDmaNo;
    /* 2270 */ WCMApListHeader *mPbdBuffer;
    /* 2274 */ u32 mNbdBuffer;
    /* 2278 */ u32 mNbdMode;
    /* 227c */ void (*mNotify)(WCMNotice *);
    /* 2280 */ s16 mNotifyId;
    /* 2282 */ u16 mAuthId;
    /* 2284 */ s32 mScanCount;
    /* 2288 */ ScanExParam mScanExParam;
    /* 22cc */ OSAlarm mKeepAliveAlarm;
    /* 22f8 */ u16 mWlStatusOnConnectFail;
    /* 22fa */ u8 mUnk_22fa[6];
} WCMWork;
// Bits added to the rate set before a connection is tried again after status 0x12
#define WIRELESS_RETRY_SUPPORT_RATES 0x24

#ifdef __cplusplus
extern "C" {
#endif

void WcmWmcbIndication(WirelessMessage *callback);

#ifdef __cplusplus
}
#endif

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

void WcmWmcbCommon(WirelessMessage *callback);
void WcmWmcbScanEx(WMStartScanExCallback *callback);
void WcmWmcbEndScan(WirelessMessage *callback);
void WcmWmcbConnect(WirelessMessage *callback);
void WcmWmcbDisconnect(WirelessMessage *callback);
void WcmWmcbStartDCF(WirelessMessage *callback);
void WcmWmcbEndDCF(WirelessMessage *callback);
void WcmWmcbReset(WirelessMessage *callback);

void WcmWmReset(void);

#ifdef __cplusplus
}
#endif
