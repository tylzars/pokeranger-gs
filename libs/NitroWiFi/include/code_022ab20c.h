#pragma once

#include "types.h"
#include "code_02078944.h"
#include "code_02085554.h"
#include "code_0226d6a4.h"
#include "code_02085794.h"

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

// Values of WirelessMessage.mResultCode, the answer of the other processor to a command.
typedef enum WirelessResult {
    WIRELESS_RESULT_SUCCEEDED = 0,
    WIRELESS_RESULT_REFUSED = 1,
    WIRELESS_RESULT_OCCUPIED = 2,
    WIRELESS_RESULT_BAD_PHASE = 3,
    WIRELESS_RESULT_SWITCHED_OFF = 4,
    WIRELESS_RESULT_NOT_SET_UP = 5,
    WIRELESS_RESULT_BAD_INPUT = 6,
    WIRELESS_RESULT_NO_REMOTE = 7,
    WIRELESS_RESULT_PIPE_ERROR = 8,
    WIRELESS_RESULT_NO_ANSWER = 9,
    WIRELESS_RESULT_SEND_BACKLOG = 10,
    WIRELESS_RESULT_EMPTY_STATION_MASK = 13,
    WIRELESS_RESULT_NOT_LISTED = 11,
    WIRELESS_RESULT_LIST_FULL = 12,
    WIRELESS_RESULT_TRANSMIT_ERROR = 15,
    WIRELESS_RESULT_STORAGE_ERROR = 19
} WirelessResult;

// Values of WirelessMessage.mReplyState / mState that the scan, connect, MP and multiboot callbacks tell apart.
typedef enum WirelessState {
    WIRELESS_STATE_SESSION_START = 0x0,
    WIRELESS_STATE_NEVER_HANDLED = 0x1,
    WIRELESS_STATE_FORWARD_UNLESS_RESETTING = 0x2,
    WIRELESS_STATE_SEARCH_NO_ACTION = 0x3,
    WIRELESS_STATE_SEARCH_EMPTY = 0x4,
    WIRELESS_STATE_HOST_SIGHTED = 0x5,
    WIRELESS_STATE_CHILD_SESSION_START = 0x6,
    WIRELESS_STATE_LINKED = 0x7,
    WIRELESS_STATE_CHILD_NO_ACTION = 0x8,
    WIRELESS_STATE_UNLINKED = 0x9,
    WIRELESS_STATE_EXCHANGE_BEGUN = 0xa,
    WIRELESS_STATE_EXCHANGE_PASS_RECV_BUFFER = 0xb,
    WIRELESS_STATE_EXCHANGE_IGNORED_FIRST = 0xc,
    WIRELESS_STATE_EXCHANGE_IGNORED_SECOND = 0xd,
    WIRELESS_STATE_DCF_RUNNING = 0xe,
    WIRELESS_STATE_DCF_FRAME_RECEIVED = 0xf,
    // Event report states the multiboot parent passes on as callback kinds 0x1d, 0x1f, 0x20 and 0x21.
    WIRELESS_STATE_EVENT_FORWARD_FIRST = 0x10,
    WIRELESS_STATE_EVENT_FORWARD_SECOND = 0x11,
    WIRELESS_STATE_EVENT_FORWARD_THIRD = 0x12,
    WIRELESS_STATE_EVENT_FORWARD_FOURTH = 0x13,
    WIRELESS_STATE_PORT_DATA_ARRIVED = 0x15,
    WIRELESS_STATE_EVENT_FATAL = 0x16, // the multiboot callbacks end the program
    WIRELESS_STATE_EVENT_IGNORED = 0x17,
} WirelessState;

#ifdef __cplusplus
extern "C" {
#endif

void WcmWmcbIndication(WirelessMessage *callback);

#ifdef __cplusplus
}
#endif
