#pragma once

#include "types.h"
#include "code_0206ef2c.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"

#define SOCKET_STATUS_CLOSE_REQUESTED 0x0010

typedef struct CPSConfig {
    /* 00 */ s32 mMode;
    /* 04 */ void *(*mAlloc)(u32 size);
    /* 08 */ void (*mFree)(void *block);
    /* 0c */ void (*mDhcpCallback)(void);
    /* 10 */ u32 (*mLinkIsOn)(void);
    /* 14 */ u64 mRandomSeed;
    /* 1c */ void *mLanBuf;
    /* 20 */ s32 mLanBufLen;
    /* 24 */ s32 mMyMss;
    /* 28 */ u32 mRequestedIp;
    /* 2c */ u32 mYieldWait;
} CPSConfig;

#ifdef __cplusplus
extern "C" {
#endif

void SOCLi_TrashSocket(void);
s32 SOCL_Cleanup(void);
s32 SOCL_CloseAll(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern SOCLSocket *SOCLiSocketList;
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern SOCLSocket *SOCLiSocketListTrash;
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern CPSConfig SOCLiCPSConfig;
#ifdef __cplusplus
}
#endif

extern u32 SOCLiRequestedIP;
extern u32 SOCLiDhcpState;
