#pragma once

#include "types.h"
#include "access_point_manager.h"
#include "code_0226c57c.h"
#include "code_0226d0e0.h"
#include "code_0226d6a4.h"
#include "code_0226e114.h"
#include "code_022ab20c.h"
#include "wireless_connection_manager.h"

#ifdef __cplusplus
extern "C" {
#endif

u8 DWCi_AC_Start(void);

#ifdef __cplusplus
}
#endif

// The socket library configuration: allocator and free function, IP settings, buffer sizes and host name.
typedef struct SOCConfig {
    /* 00 */ u8 pad_00[4];
    /* 04 */ SocketAllocFn mAlloc;
    /* 08 */ SocketFreeFn mFree;
    /* 0c */ s32 mFlag;
    /* 10 */ u32 mAddr;
    /* 14 */ u32 mNetmask;
    /* 18 */ u32 mRouter;
    /* 1c */ u32 mDns1;
    /* 20 */ u32 mDns2;
    /* 24 */ s32 mTimeWaitBuffer;
    /* 28 */ s32 mReassemblyBuffer;
    /* 2c */ s32 mMtu;
    /* 30 */ s32 mRwin;
    /* 34 */ u8 pad_34[0x14];
    /* 48 */ const char *mHostName;
    /* 4c */ s32 mRdhcp;
    /* 50 */ s32 mUdpSendBuff;
    /* 54 */ s32 mUdpRecvBuff;
} SOCConfig;

#ifdef __cplusplus
extern "C" {
#endif

extern u32 SOCLiYieldWait;

u32 DWCi_AC_ConnectTest(void);
u32 ConnectTestStart(ACWORK *work);

#ifdef __cplusplus
}
#endif
