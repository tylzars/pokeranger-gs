#pragma once

#include "System/types.h"
#include "card_backup.h"
#include "interrupt.h"
#include "arena.h"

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

int CARDi_RequestStreamCommand(u32 src, u8 *dst, u32 len, CARDCallback callback, void *callbackArg, u32 isAsync,
                               u32 reqType, u32 reqRetry, u32 reqMode);

#ifdef __cplusplus
}
#endif

#define CARD_ROMCNT_DATA_READY 0x800000

#define CARD_ROMDATA_ADDR 0x4100010

#define ACCESS_FLAG_TASK_PENDING 0x8

#define ACCESS_FLAG_WAKE_WORKER 0x10

#define ACCESS_FLAG_STOP_REQUESTED 0x40

#define CARD_IRQ_MASK 0x80000

#define CARD_ROMCNT_BUSY 0x80000000

// Request for the page-wise ROM read.
typedef struct CARDRomStat {
    /* 00 */ void (*mFunc)(struct CARDRomStat *romStat);
    /* 04 */ u32 mCtrl;
    /* 08 */ u32 mPage;
    /* 0c */ u8 mUnk_0c[0x14];
    /* 20 */ u8 mCache[0x200];
} CARDRomStat;

#ifdef __cplusplus
extern "C" {
#endif

int CARDi_ReadFromCache(CARDRomStat *romStat);
void CARDi_SetRomOp(u32 cmd1, u32 cmd2);
void CARDi_SetCardDma(void);
void CARDi_OnReadCard(void);
int CARDi_TryReadCardDma(CARDRomStat *romStat);
void CARDi_ReadCard(CARDRomStat *romStat);
u32 CARDi_ReadRomIDCore(void);
void CARDi_ReadRomSyncCore(CARDiCommon *taskCommon);
void CARDi_ReadRom(u32 dma, u32 src, void *dst, u32 len, void (*callback)(void *), void *callbackArg, int isAsync);
void CARD_Init(void);

s32 CARD_WaitRomAsync(void);
s32 CARDi_GetRomAccessor(void);

#ifdef __cplusplus
}
#endif
