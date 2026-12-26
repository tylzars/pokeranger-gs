#pragma once

#include "types.h"
#include "access_point_manager.h"
#include "code_0226c6d4.h"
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

struct Unkov004_022f2b90 {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 pad_10[0x4];
    /* 14 */ s32 (*mUnk_14)();
    /* 18 */ s32 mUnk_18;
    /* 1c */ u8 pad_1c[0x4];
    /* 20 */ s32 (*mUnk_20)();
    /* 24 */ s32 mUnk_24;
    /* 28 */ s32 mUnk_28;
    /* 2c */ u8 pad_2c[0x10];
    /* 3c */ s32 mUnk_3c;
};

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_022f2b90 SOCLiYieldWait;

u32 DWCi_AC_ConnectTest(void);
u32 ConnectTestStart(ACWORK *work);

#ifdef __cplusplus
}
#endif
