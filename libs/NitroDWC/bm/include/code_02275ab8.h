#pragma once

#include "types.h"
#include "internet_connection.h"

#ifdef __cplusplus
extern "C" {
#endif

void DWC_InitInetEx(DWCInetControl *inetCntl, s32 dmaNo, s32 powerMode, s32 sslThreadPriority);

#ifdef __cplusplus
}
#endif

struct InetGlobals {
    /* 000 */ s32 mErrorCode;
    /* 004 */ DWCInetControl *mInetControl;
};

#ifdef __cplusplus
extern "C" {
#endif
extern struct InetGlobals data_ov004_022ef470;
#ifdef __cplusplus
}
#endif
