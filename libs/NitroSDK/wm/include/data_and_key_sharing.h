#pragma once

#include "System/types.h"
// The most bytes of station data in one data set
#define WIRELESS_DATA_SHARING_MAX_SET_LENGTH 0x1fc
// Last index of the ring of data sets, also the mask that wraps an index
#define WIRELESS_DATA_SHARING_RING_LAST_INDEX 3
// Sequence number of a data set that was not sent
#define WIRELESS_SEQ_NO_NONE 0xffff
#include "indication_and_port_callbacks.h"

// Buffer of 0x820 bytes handed to the data-sharing calls: four 0x200-byte sets, then the session state.
// WMDataSharing.mStatus; RESEND: the last data set found the send queue full and goes out again
#define WIRELESS_DATA_SHARING_OFF 0
#define WIRELESS_DATA_SHARING_RUNNING 1
#define WIRELESS_DATA_SHARING_RESEND 4
#define WIRELESS_DATA_SHARING_FAILED 5
typedef struct {
    /* 00 */ u16 mAidBitmap;
    /* 02 */ u16 mArrivedMembers;
    /* 04 */ u8 mData[WIRELESS_DATA_SHARING_MAX_SET_LENGTH];
} WMDataSet;

typedef struct {
    /* 000 */ WMDataSet mDs[4];
    /* 800 */ u16 mSeqNum[4];
    /* 808 */ u16 mWriteIndex;
    /* 80a */ u16 mSendIndex;
    /* 80c */ u16 mReadIndex;
    /* 80e */ u16 mMemberMask;
    /* 810 */ u16 mMemberDataSize;
    /* 812 */ u16 mStationNumber;
    /* 814 */ u16 mDataSetLength;
    /* 816 */ u16 mPort;
    /* 818 */ u16 mDoubleMode;
    /* 81a */ u16 mCurrentSeqNum;
    /* 81c */ u16 mStatus;
    /* 81e */ u16 mUnk_81e;
} WMDataSharing;

#ifdef __cplusplus
extern "C" {
#endif

void WmDataSharingReceiveCallback_Parent(WMInd *indication);
void WmDataSharingReceiveCallback_Child(WMInd *indication);
void WmDataSharingReceiveData(WMDataSharing *dsInfo, u32 aid, const void *data);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

int WM_EndDataSharing(WMDataSharing *dsInfo);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

int WM_StepDataSharing(WMDataSharing *dsInfo, void *sendData, void *receiveData);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

int WM_StartDataSharing(WMDataSharing *dsInfo, u16 port, u16 aidBitmap, u16 dataLength, BOOL doubleMode);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void WmDataSharingSetDataCallback(PortSendCallbackMessage *callback);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void WmDataSharingSendDataSet(WMDataSharing *dsInfo, int delayed);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u8 *WM_GetSharedDataAddress(WMDataSharing *dsInfo, WMDataSet *receiveData, u32 aid);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

u8 *WmGetSharedDataAddress(WMDataSharing *dsInfo, u32 aidBitmap, u8 *receiveBuf, u32 aid);
int WM_StartKeySharing(WMDataSharing *buf, u16 port);

#ifdef __cplusplus
}
#endif
