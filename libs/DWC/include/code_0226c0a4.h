#pragma once

#include "types.h"
#include "internet_connection.h"

// The automatic connection to the Internet: its state, the DWC control and the DWC work block.
struct InetConnect {
#ifdef __cplusplus
    InetConnect();
    ~InetConnect();
    void func_ov004_0226c034();
#endif
    /* 00 */ u16 mState;
    /* 04 */ DWCInetControl mInetControl;
    /* 68 */ void *mDwcWork;
};

#ifdef __cplusplus
extern "C" {
#endif

void func_ov004_0226c0a4(struct InetConnect *a0);

#ifdef __cplusplus
}
#endif
