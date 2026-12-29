#pragma once

#include "System/types.h"
#include "other_elements_and_next_tgid.h"
#include "nitro_wifi_wireless.h"
#include "mounted_archive_unmount.h"

#ifdef __cplusplus
extern "C" {
#endif

void WCM_ClearApList(void);
u32 WCM_CountApList(void);
u32 WCM_LockApList(u32 lock);
u8 *WCM_PointApList(u16 index);
void WCMi_EntryApList(WMBssDesc *bssDesc, u16 linkLevel);

struct WCMApList *WcmAllocApList(void);

#ifdef __cplusplus
}
#endif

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
