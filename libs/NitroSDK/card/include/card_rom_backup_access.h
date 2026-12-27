#pragma once

#include "types.h"
#include "code_02083370.h"
#include "code_02084300.h"
#include "code_02077ebc.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"

// Callback of a card or backup transfer; it is called with the argument stored beside it.
typedef void (*CARDCallback)(void *arg);

typedef enum RomAccessResult {
    ACCESS_RESULT_OK = 0,
    ACCESS_RESULT_1,
    ACCESS_RESULT_2,
    ROM_ACCESS_UNSUPPORTED_TYPE,
    ACCESS_RESULT_AGAIN,
    ACCESS_RESULT_5,
    ACCESS_RESULT_6,
    ACCESS_RESULT_STOPPED
} RomAccessResult;

typedef struct BuildInfoLayout {
    /* 00 */ void *mAutoloadListStart;
    /* 04 */ void *mAutoloadListEnd;
    /* 08 */ void *mAutoloadSource;
    /* 0c */ void *mBssStart;
    /* 10 */ void *mBssEnd;
    /* 14 */ void *mCompressedEnd;
    /* 18 */ u32 mVersion;
    /* 1c */ u32 mUnk_1c;
    /* 20 */ u32 mUnk_20;
    /* 24 */ char mBackup[0x18];
    /* 3c */ char mDwc[0x40];
    /* 7c */ char mWifi[0x28];
    /* a4 */ char mCps[0x18];
    /* bc */ char mSsl[0x18];
} BuildInfoLayout; /* 0xd4 */

extern BuildInfoLayout BuildInfo;

#ifdef __cplusplus
extern "C" {
#endif
const void *OSi_ReferSymbol(const void *symbol);
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

int CARDi_RequestStreamCommand(u32 src, u8 *dst, u32 len, CARDCallback callback, void *callbackArg, u32 isAsync,
                               u32 reqType, u32 reqRetry, u32 reqMode);

#ifdef __cplusplus
}
#endif
