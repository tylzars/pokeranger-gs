#pragma once

#include "System/types.h"
#include "internet_connection.h"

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
