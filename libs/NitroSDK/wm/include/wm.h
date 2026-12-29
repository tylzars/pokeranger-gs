#pragma once

#include "System/types.h"
#include "wm_wireless.h"
#include "multiboot_parent.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_GetDispersionScanPeriod(void);

#ifdef __cplusplus
}
#endif

// Indication block (0x44 bytes) handed to the indication callbacks.
typedef struct {
    /* 00 */ u16 id;
    /* 02 */ u16 mResultCode;
    /* 04 */ u16 mState;
    /* 06 */ u16 mPort;
    /* 08 */ u32 mRecvBuf;
    /* 0c */ u16 *mData;
    /* 10 */ u16 mLength;
    /* 12 */ u16 mAid;
    /* 14 */ u8 mac[6];
    /* 1a */ u16 mSeqNo;
    /* 1c */ void *mArg;
    /* 20 */ u16 mOwnIndex;
    /* 22 */ u16 mConnectedBitmap;
    /* 24 */ u8 mSsid[0x18];
    /* 3c */ u16 mUnk_3c;
    /* 3e */ u8 pad_3e[0x2];
    /* 40 */ u16 mMaxSendDataSize;
    /* 42 */ u16 mMaxRecvDataSize;
} WMInd;

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_SetIndCallback(WirelessMessageCallback callback);
int WM_SetPortCallback(u32 port, WirelessMessageCallback callback, void *arg);
int WM_ReadStatus(void *statusBuf);
int WM_GetMPSendBufferSize(void);
int WM_GetMPReceiveBufferSize(void);

u16 WM_GetAllowedChannel(void);
u32 WM_GetLinkLevel(void);
u16 WM_GetDispersionBeaconPeriod(void);

WMMpRecvData *WM_ReadMPData(WMMpRecvHeader *header, u32 aid);

u16 WM_GetAID(void);
u16 WM_GetConnectedAIDs(void);

#ifdef __cplusplus
}
#endif
