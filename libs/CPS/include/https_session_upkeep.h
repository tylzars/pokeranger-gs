#pragma once

#include "System/types.h"

struct HttpsEntry;

struct HttpsEntry {
    /* 00 */ u8 mSessionId[0x20];
    /* 20 */ u8 mMasterSecret[0x30];
    /* 50 */ s32 mLastUseTime;
    /* 54 */ u32 mRemoteIp;
    /* 58 */ u16 mRemotePort;
    /* 5a */ u8 mInUse;
    /* 5b */ u8 pad_5b[0x1];
};

#ifdef __cplusplus
extern "C" {
#endif

void CPSi_SslCleanup(void);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct HttpsEntry gHttpsEntries[4];
#ifdef __cplusplus
}
#endif
