#pragma once

#include "types.h"
#include "multiboot_communication.h"
#include "code_02085794.h"
#include "main/code_02067d74.h"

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

#ifdef __cplusplus
}
#endif
