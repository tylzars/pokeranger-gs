#pragma once

#include "types.h"

struct Unk022a0530 {
    /* 00 */ s32 mMode;
    /* 04 */ s32 (*mAlloc)();
    /* 08 */ s32 (*mFree)();
    /* 0c */ s32 (*mDhcpCallback)();
    /* 10 */ s32 (*mLinkIsOn)();
    /* 14 */ u64 mRandomSeed;
    /* 1c */ s32 mLanBuf;
    /* 20 */ u32 mLanBufLen;
    /* 24 */ s32 mMyMss;
    /* 28 */ u32 mRequestedIp;
    /* 2c */ s32 mYieldWait;
};

#ifdef __cplusplus
extern "C" {
#endif

s32 ExecSetSocketSslCommand(s32 a0, s32 a1);
void CPS_Startup(struct Unk022a0530 *a0);
void CPS_SetScavengerCallback(s32 (*a0)());

#ifdef __cplusplus
}
#endif
