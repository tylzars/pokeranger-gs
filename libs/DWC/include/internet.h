#pragma once

#include "System/types.h"

// The settings of an access point found by the search.
typedef struct UsbApResult {
    /* 00 */ u8 mSsid[0x20];
    /* 20 */ u8 mWepKey[0x20];
    /* 40 */ s32 mWepMode;
    /* 44 */ u8 mPostalCode[0xa];
} UsbApResult;
// DWCInetControl.mState and DWC_GetInetStatus
#define INET_STATE_NONE 0
#define INET_STATE_IDLE 1
#define INET_STATE_CONNECTING 2
#define INET_STATE_AC_DONE 3
#define INET_STATE_CONNECTED 4
#define INET_STATE_CLOSING 5
#define INET_STATE_LINK_LOST 6
#define INET_STATE_ERROR 7
#define INET_STATE_FATAL_ERROR 8
// DWCInetControl.mUsbApSearchState and UpdateUsbApSearch
#define USB_AP_SEARCH_STATE_NONE 0
#define USB_AP_SEARCH_STATE_SEARCHING 1
#define USB_AP_SEARCH_STATE_FOUND 2
#define USB_AP_SEARCH_STATE_FAILED 3
#define USB_AP_SEARCH_STATE_ENDED 4
#define USB_AP_SEARCH_STATE_CANCELING 5

typedef struct DWCInetControl {
    /* 00 */ s32 mAcState;
    /* 04 */ u16 mState;
    /* 06 */ u16 mOnline;
    /* 08 */ u16 mDmaNo;
    /* 0a */ u16 mPowerMode;
    /* 0c */ u8 mSkipsUsbApSearch;
    /* 10 */ s32 mUsbApSearchState;
    /* 14 */ UsbApResult mUsbAp;
} DWCInetControl;

#ifdef __cplusplus
extern "C" {
#endif

void DWC_InitInet(DWCInetControl *inetCntl);

#ifdef __cplusplus
}
#endif

// InetConnect.mState: the step of the connection
#define INET_CONNECT_STEP_START 0
#define INET_CONNECT_STEP_CONNECTING 1
#define INET_CONNECT_STEP_CHECK_STATUS 2
// The automatic connection to the Internet: its state, the DWC control and the DWC work block.
struct InetConnect {
#ifdef __cplusplus
    InetConnect();
    ~InetConnect();
    void ClearDwcWork();
#endif
    /* 00 */ u16 mState;
    /* 04 */ DWCInetControl mInetControl;
    /* 68 */ void *mDwcWork;
};

#ifdef __cplusplus
extern "C" {
#endif

void ResetInetConnect(struct InetConnect *work);

#ifdef __cplusplus
}
#endif
