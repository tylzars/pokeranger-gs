#pragma once

#include "types.h"
#include "code_02084568.h"
#include "code_02085554.h"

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

#ifdef __cplusplus
}
#endif
