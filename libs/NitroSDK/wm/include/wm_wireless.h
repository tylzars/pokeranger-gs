#pragma once

#include "System/types.h"
#include "card.h"
#include "other_elements_and_next_tgid.h"
#include "sound_sequence_dispose_callbacks.h"
#include "multiboot.h"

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
    WIRELESS_RESULT_NO_DATA = 14,
    WIRELESS_RESULT_TRANSMIT_ERROR = 15,
    WIRELESS_RESULT_STORAGE_ERROR = 19
} WirelessResult;

// What a wireless function returns when its command is on the way; the answer comes to the callback.
#define WIRELESS_CALL_QUEUED 2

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
// WirelessMessage.mState and mReplyState values that the event list above does not have
#define WIRELESS_STATE_PORT_INIT 0x19
#define WIRELESS_STATE_SELF_DISCONNECTED 0x1a

typedef struct WirelessMessage WirelessMessage;

typedef enum WirelessRequest {
    WIRELESS_REQUEST_POWER_UP_STACK = 0,
    WIRELESS_REQUEST_RESTART = 1,
    WIRELESS_REQUEST_CLOSE_STACK = 2,
    WIRELESS_REQUEST_ACTIVATE = 3,
    WIRELESS_REQUEST_DEACTIVATE = 4,
    WIRELESS_REQUEST_RADIO_ON = 5,
    WIRELESS_REQUEST_RADIO_OFF = 6,
    WIRELESS_REQUEST_CONFIGURE_HOST = 7,
    WIRELESS_REQUEST_OPEN_HOST = 8,
    WIRELESS_REQUEST_CLOSE_HOST = 9,
    WIRELESS_REQUEST_BEGIN_SEARCH = 10,
    WIRELESS_REQUEST_STOP_SEARCH = 11,
    WIRELESS_REQUEST_ENTER_HOST = 12,
    WIRELESS_REQUEST_LEAVE = 13,
    WIRELESS_REQUEST_BEGIN_EXCHANGE = 14,
    WIRELESS_REQUEST_QUEUE_EXCHANGE_DATA = 15,
    WIRELESS_REQUEST_STOP_EXCHANGE = 16,
    WIRELESS_REQUEST_BEGIN_FRAME_MODE = 17,
    WIRELESS_REQUEST_QUEUE_FRAME_DATA = 18,
    WIRELESS_REQUEST_STOP_FRAME_MODE = 19,
    WIRELESS_REQUEST_SET_BASIC_CIPHER_KEY = 20,
    WIRELESS_REQUEST_BEGIN_KEY_SHARE = 21,
    WIRELESS_REQUEST_STOP_KEY_SHARE = 22,
    WIRELESS_REQUEST_SET_HOST_ADVERT = 24,
    WIRELESS_REQUEST_WATCH_BEACONS = 25,
    WIRELESS_REQUEST_SET_TIMEOUT = 29,
    WIRELESS_REQUEST_MEASURE_CHANNEL = 30,
    WIRELESS_REQUEST_SET_JOIN_ALLOWED = 33,
    WIRELESS_REQUEST_SET_EXCHANGE_RATE = 35,
    WIRELESS_REQUEST_BEGIN_SEARCH_CHANNELS = 38,
    WIRELESS_REQUEST_SET_CIPHER_KEY = 39,
    WIRELESS_REQUEST_KIND_COUNT = 42,
    WIRELESS_REQUEST_EVENT_REPORT = 0x80,
    WIRELESS_REQUEST_PORT_SENT = 0x81,
    WIRELESS_REQUEST_PORT_DATA = 0x82
} WirelessRequest;

typedef void (*WirelessMessageCallback)(WirelessMessage *);

enum {
    WIRELESS_UNIT_STATE_DISABLED = 0,
    WIRELESS_UNIT_STATE_ENABLED = 1,
    WIRELESS_UNIT_STATE_POWERED_ON = 2,
    WIRELESS_UNIT_STATE_SCAN_START_EXTRA = 3,
    WIRELESS_UNIT_STATE_SCANNING = 5,
    WIRELESS_UNIT_STATE_PARENT_STARTED = 7,
    WIRELESS_UNIT_STATE_CHILD_CONNECTED = 8,
    WIRELESS_UNIT_STATE_PARENT_WITH_MP = 9,
    WIRELESS_UNIT_STATE_CHILD_WITH_MP = 10,
    WIRELESS_UNIT_STATE_CHILD_WITH_DCF = 11,
};

struct WirelessMessage {
    // Command number; 0x80, 0x81 and 0x82 are indications and port messages. Bit 15 marks a ring message as free.
    /* 00 */ u16 mCommand;
    // 0 on success, otherwise an error number.
    /* 02 */ u16 mResultCode;
    /* 04 */ u16 mState;
    /* 06 */ u16 mPort;
    /* 08 */ union {
        struct {
            void *mRecvBuf;
            void *mData;
        };
        struct {
            u16 mReplyState;
            union {
                u16 mBusyRatio;
                u16 mOwnAid;
                u16 mAidBitmap;
            };
        };
        struct {
            u8 pad_08[2];
            u8 mMacAddress[6];
        };
        u16 mReplyHalves[4];
    };
    union {
        /* 10 */ u16 mLength;
        /* 10 */ u16 mConnectedAid;
        /* 10 */ u8 mStartConnectMac[2];
    };
    union {
        /* 12 */ u16 mAid;
        /* 12 */ u16 mLinkLevel;
    };
    union {
        /* 14 */ u8 mPeerBytes[6];
        /* 14 */ u16 mPeerHalves[3];
    };
    /* 1a */ u16 mSeqNo;
    /* 1c */ void *mArg;
    /* 20 */ u16 mOwnIndex;
    /* 22 */ u8 mUnk_22[2];
    union {
        /* 24 */ u8 mSsid[0x12];
        /* 24 */ u16 mSsidHalves[9];
    };
    /* 36 */ u16 mGameInfoLength;
    /* 38 */ WMGameInfo mGameInfo;
};

// What the callback of a port send is given: the callback and the argument that the send was given.
typedef struct PortSendCallbackMessage {
    /* 00 */ u16 mCommand;
    /* 02 */ u16 mResultCode;
    /* 04 */ u8 pad_04[0x6];
    /* 0a */ u16 mPort;
    /* 0c */ u8 pad_0c[0xe];
    /* 1a */ u16 mSeqNo;
    /* 1c */ void *mCallback;
    /* 20 */ void (*mArg)(s32 isSent, s32 errorCode);
} PortSendCallbackMessage;

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_Disable(WirelessMessageCallback callback);
s32 WM_PowerOn(WirelessMessageCallback callback);
s32 WM_PowerOff(WirelessMessageCallback callback);

s32 WM_Finish(void);

s32 InitWirelessCore(WMArm9Buf *wmSysBuf, u16 dmaNo, u32 size);

#ifdef __cplusplus
}
#endif

typedef struct {
    /* 00 */ OSThreadQueue queueSend;
    /* 08 */ OSThreadQueue queueReceive;
    /* 10 */ void **msgArray;
    /* 14 */ s32 msgCount;
    /* 18 */ s32 firstIndex;
    /* 1c */ s32 usedCount;
} OSMessageQueue; /* 20 */

extern OSMessageQueue bufMsgQ;

typedef char *va_list;

#define va_start(ap, parm) ((ap) = (va_list) (((unsigned) &(parm) & ~3) + 4))

#ifdef __cplusplus
extern "C" {
#endif

void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
void *WmGetCommandBuffer4Arm7(void);
int WMi_SendCommand(u32 id, u16 paramNum, ...);
int WMi_SendCommandDirect(void *src, u32 len);

WMArm9Buf *GetSystemWork(void);

s32 WMi_CheckInitialized(void);
int WMi_CheckIdle(void);
int WMi_CheckStateEx(int paramNum, ...);

void ReceiveWirelessFifo(int tag, u32 address, int error);

void WmClearFifoRecvFlag(void);

s32 WM_SetDCFData(WirelessMessageCallback callback, const void *destAdr, void *sendData, u16 sendDataSize);

s32 WM_EndDCF(WirelessMessageCallback callback);

s32 WM_StartDCF(WirelessMessageCallback callback, void *recvBuf, u32 recvBufSize);

s32 WM_DisconnectChildren(WirelessMessageCallback callback, s32 aidBitmap);

s32 WM_Enable(WirelessMessageCallback callback);
s32 SendWmEnableRequest(WirelessMessageCallback callback, s32 flags);

int WM_EndMP(WirelessMessageCallback callback);

#ifdef __cplusplus
}
#endif

// The request block of WM_StartScan.
typedef struct StartScanRequest {
    /* 00 */ u16 mApiid;
    /* 02 */ u16 mChannel;
    /* 04 */ void *mScanBuf;
    /* 08 */ u16 mMaxChannelTime;
    /* 0a */ u8 mBssid[6];
} StartScanRequest;

#ifdef __cplusplus
extern "C" {
#endif

int WM_EndParent(WirelessMessageCallback callback);
s32 WM_StartScan(WirelessMessageCallback callback, ScanParam *param);

s32 WM_Initialize(void *workBuffer, WirelessMessageCallback callback, u16 dmaNo);
s32 InitializeWmWithFlags(void *wmSysBuf, WirelessMessageCallback callback, u16 dmaNo, s32 omitFlag);
s32 SendWmInitializeRequest(void *wmSysBuf, WirelessMessageCallback callback, u16 dmaNo, s32 flags);

#ifdef __cplusplus
}
#endif

// The request block of WM_MeasureChannel.
typedef struct MeasureChannelRequest {
    /* 00 */ u16 mApiid;
    /* 02 */ u16 mCcaMode;
    /* 04 */ u16 mEdThreshold;
    /* 06 */ u16 mChannel;
    /* 08 */ u16 mMeasureTime;
    /* 0a */ u8 pad_0a[0x2];
} MeasureChannelRequest;

#ifdef __cplusplus
extern "C" {
#endif

s32 WM_MeasureChannel(WirelessMessageCallback callback, s32 ccaMode, s32 edThreshold, s32 channel, u16 measureTime);

int WM_SetWEPKey(WirelessMessageCallback callback, u32 wepmode, void *wepkey);
int WM_SetWEPKeyEx(WirelessMessageCallback callback, u16 wepmode, u16 wepkeyid, void *wepkey);
int WM_SetGameInfo(WirelessMessageCallback callback, const void *userGameInfo, u16 userGameInfoSize, u32 ggid, u16 tgid,
                   u8 attr);
int WM_SetBeaconIndication(WirelessMessageCallback callback, u16 flag);
int WM_SetLifeTime(WirelessMessageCallback callback, u32 tableNumber, u32 camLifeTime, u32 frameLifeTime,
                   u16 mpLifeTime);

#ifdef __cplusplus
}
#endif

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

int WM_SetMPDataToPortEx(WirelessMessageCallback callback, void *arg, void *sendData, u16 size, u16 destBitmap,
                         u16 port, u16 prio);

#ifdef __cplusplus
}
#endif

#define WIRELESS_PARENT_GAME_INFO_MAX_LENGTH 0x70

#define WIRELESS_BEACON_PERIOD_MIN 10

#define WIRELESS_BEACON_PERIOD_MAX 0x3e8

#define WIRELESS_CHANNEL_MAX 0xe

typedef struct ParentParameter {
    /* 00 */ struct UserGameInfo *mUserGameInfo;
    /* 04 */ u16 mUserGameInfoLength;
    /* 06 */ u8 mUnk_06[2];
    /* 08 */ u32 mGgid;
    /* 0c */ u16 mTgid;
    /* 0e */ u16 mEntryFlag;
    /* 10 */ u16 mMaxEntry;
    /* 12 */ u16 mMultiBootFlag;
    /* 14 */ u16 mKsFlag;
    /* 16 */ u16 mCsFlag;
    /* 18 */ u16 mBeaconPeriod;
    /* 1a */ u8 mUnk_1a[0x18];
    /* 32 */ u16 mChannel;
    /* 34 */ u16 mParentMaxSize;
    /* 36 */ u16 mChildMaxSize;
} ParentParameter;

#ifdef __cplusplus
extern "C" {
#endif

int WM_Reset(WirelessMessageCallback callback);
int WM_End(WirelessMessageCallback callback);
s32 WM_SetParentParameter(WirelessMessageCallback callback, ParentParameter *pparaBuf);
u32 WmCheckParentParameter(const ParentParameter *param);
int WMi_StartParentEx(WirelessMessageCallback callback, BOOL powerSave);

WMStatus *WMi_GetStatusAddress(void);

#ifdef __cplusplus
}
#endif
