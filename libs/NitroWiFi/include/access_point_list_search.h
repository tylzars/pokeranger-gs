#pragma once

#include "System/types.h"
#include "mounted_archive_unmount.h"
#include "wireless_indication_callback.h"

typedef void (*WCMRecvInd)(void *srcAddr, void *dstAddr, void *buffer, u16 size);

typedef struct WCMCpsifWork {
    /* 00 */ u8 mInitialized;
    /* 04 */ OSThreadQueue mSendQ;
    /* 0c */ OSMutex mSendMutex;
    /* 24 */ s32 mSendResult;
    /* 28 */ WCMRecvInd mRecvCallback;
} WCMCpsifWork;

#ifdef __cplusplus
extern "C" {
#endif

extern WCMCpsifWork gWcmCpsifWork;

WCMApList *WcmGetOldestApList(void);
WCMApList *WcmSearchApList(const u8 *bssid);
WCMApList *WcmSearchIndexedApList(u32 index);
void WcmAppendApList(WCMApList *aplist);
void WCMi_InitCpsif(void);

#ifdef __cplusplus
}
#endif
