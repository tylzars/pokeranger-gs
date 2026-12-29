#pragma once

#include "System/types.h"
#include "multiboot.h"
#include "wm_wireless.h"
#include "System/Rc4Init.h"

#ifdef __cplusplus
extern "C" {
#endif

void DecryptBeaconData(void *source, void *dest);

#ifdef __cplusplus
}
#endif

// The events that the beacon download gives its callback
#define BEACON_DOWNLOAD_EVENT_SCANNING 0
#define BEACON_DOWNLOAD_EVENT_FOUND 1
#define BEACON_DOWNLOAD_EVENT_RECEIVED 2
#define BEACON_DOWNLOAD_EVENT_ENDED 3
#define BEACON_DOWNLOAD_EVENT_FAILED 4
#define BEACON_DOWNLOAD_EVENT_RESTARTED 5
// BeaconDownload.mReceiveState
#define BEACON_RECEIVE_STARTED 1
#define BEACON_RECEIVE_SEARCHING 2
#define BEACON_RECEIVE_COLLECTING 3
#define BEACON_RECEIVE_COMPLETE 4
// BeaconDownload.mChannelCursor: this value plus the last channel index while the search goes round the allowed
// channels, below it the one channel that is scanned
#define BEACON_CHANNEL_ROTATING_BASE 0x10
// The download of the data that a parent sends in its beacons, in chunks of 0x68 bytes.
struct BeaconDownload {
    /* 0000 */ u8 pad_0000[0xf00];
    /* 0f00 */ u8 mBeaconBuffer[0xc0];
    /* 0fc0 */ ScanParam mScanParam;
    /* 0fe0 */ char mInfoChunk[0x68];
    /* 1048 */ s32 mHasInfoChunk;
    /* 104c */ struct Rc4ByteState mRc4State;
    /* 1150 */ s32 mState;
    /* 1154 */ s32 mErrorCode;
    /* 1158 */ u16 mReceiveState;
    /* 115a */ u16 mChecksum;
    /* 115c */ u16 mChunkCount;
    /* 115e */ u16 mReceivedChunkCount;
    /* 1160 */ u32 mDataSize;
    /* 1164 */ u32 mMismatchCount;
    /* 1168 */ s32 mChunkIndex;
    /* 116c */ s32 mLinkLevel;
    /* 1170 */ u8 mParentMacAddress[6];
    /* 1176 */ u16 mChannelCursor;
    /* 1178 */ u8 *mDataBuffer;
    /* 117c */ void (*mEventCallback)(s32 event);
    /* 1180 */ u8 mChunkReceived[1];
};

struct BeaconDownloadControl {
    /* 0 */ void (*mLog)(const char *format, ...);
    /* 4 */ struct BeaconDownload *mBeaconDownload;
    /* 8 */ s32 mRadioInitialized;
};

#ifdef __cplusplus
extern "C" {
#endif

void ReceiveBeaconEndReply(WirelessMessage *message);
s32 StartBeaconRadio(void);
void ReceiveBeaconIndication(WirelessMessage *message);

void ReceiveBeaconResetReply(WirelessMessage *message);
s32 StartBeaconDownload(u8 *dataBuffer, void (*eventCallback)(s32), u32 workMemory);
void ResetBeaconDownload(UserGameInfo *info);
s32 StoreBeaconChunk(UserGameInfo *info);
s32 GetReceivedChunkCount(void);
s32 GetDownloadChunkCount(void);
s32 GetBeaconLinkLevel(void);
s32 GetBeaconDownloadWorkSize(void);
char *GetBeaconInfoChunk(void);

void ReceiveBeaconInitReply(WirelessMessage *message);
s32 StopBeaconRadio(void);
s32 StopBeaconDownload(void);

s32 StartBeaconScan(void);

#ifdef __cplusplus
}
#endif

extern u8 gParentGgidMismatchFormat[];
extern struct BeaconDownloadControl gBeaconDownloadControl;

void ReceiveBeaconScanReply(struct WirelessMessage *message);
s32 StopBeaconScan(void);
void ReceiveBeaconScanEndReply(struct WirelessMessage *message);
s32 InitBeaconRadio(void);
s32 ResetBeaconRadio(void);
#ifdef __cplusplus
extern "C" {
#endif
s32 IsBeaconRadioInitialized(void);

s32 StartBeaconSearch(void);

void SetBeaconState(s32 state);
void SetBeaconError(s32 errorCode);

extern char *gBeaconDownloadStateNames[10];
#ifdef __cplusplus
}
#endif
