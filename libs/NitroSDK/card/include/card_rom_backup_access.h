#pragma once

#include "System/types.h"

// Callback of a card or backup transfer; it is called with the argument stored beside it.
typedef void (*CARDCallback)(void *arg);

// The request types of the card requests (CARDiCommon.mReqType and the reqType argument)
#define CARD_REQUEST_INIT 0
#define CARD_REQUEST_IDENTIFY 2
#define CARD_REQUEST_READ_ID 3
#define CARD_REQUEST_READ_BACKUP 6
#define CARD_REQUEST_WRITE_BACKUP 7
#define CARD_REQUEST_PROGRAM_BACKUP 8
#define CARD_REQUEST_VERIFY_BACKUP 9
#define CARD_REQUEST_ERASE_PAGE 0xa
#define CARD_REQUEST_ERASE_SECTOR 0xb
#define CARD_REQUEST_ERASE_CHIP 0xc
#define CARD_REQUEST_READ_STATUS 0xd
#define CARD_REQUEST_WRITE_STATUS 0xe
#define CARD_REQUEST_ERASE_SUB_SECTOR 0xf
// The bit of a request in the set of requests a save chip supports
#define CARD_REQUEST_BIT(request) (1 << (request))
// CARDiCommon.mReqMode: how CARDi_RequestStreamCommandCore moves the data
#define CARD_STREAM_READ 0
#define CARD_STREAM_WRITE 1
#define CARD_STREAM_WRITE_VERIFY 2
#define CARD_STREAM_DIRECT 3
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
