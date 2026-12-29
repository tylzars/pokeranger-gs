#pragma once

#include "System/types.h"

// Sector size of the larger backup devices
#define BACKUP_DEVICE_LARGE_SECTOR_SIZE 0x10000
// The value of mInitialStatus for a chip whose status is left alone
#define BACKUP_NO_INITIAL_STATUS 0xff
// Priority of the card worker thread
#define ACCESS_TASK_THREAD_PRIORITY 4
// Bytes of one page of a card read
#define ROM_READ_PAGE_SIZE 0x200
// The highest DMA channel a card read uses
#define ROM_CARD_LAST_DMA_CHANNEL 3
#include "mounted_archive_unmount.h"

// A request to the save chip and what the chip is: sizes, the usual and longest wait of each command in milliseconds,
// the status written before the first request and one bit per supported CARD_REQUEST_ number.
typedef struct CardCommandArg {
    /* 00 */ s32 mResult;
    /* 04 */ s32 mType;
    /* 08 */ u8 mUnk_08[4];
    /* 0c */ u8 *mTransferSrc;
    /* 10 */ u8 *mTransferDst;
    /* 14 */ s32 mLength;
    /* 18 */ u32 mTotalSize;
    /* 1c */ u32 mSectSize;
    /* 20 */ u32 mSubSectorSize;
    /* 24 */ u32 mPageSize;
    /* 28 */ u32 mAddressBytes;
    /* 2c */ u32 mPageProgramTime;
    /* 30 */ u32 mPageWriteTime;
    /* 34 */ u32 mPageWriteTimeMax;
    /* 38 */ u32 mChipEraseTime;
    /* 3c */ u32 mChipEraseTimeMax;
    /* 40 */ u32 mSectorEraseTime;
    /* 44 */ u32 mSectorEraseTimeMax;
    /* 48 */ u32 mSubSectorEraseTime;
    /* 4c */ u32 mSubSectorEraseTimeMax;
    /* 50 */ u32 mUnused50;
    /* 54 */ u8 mInitialStatus;
    /* 55 */ u8 pad_55[0x3];
    /* 58 */ u32 mSupportedRequests;
    /* 5c */ u8 pad_5c[0x4];
} CardCommandArg;

typedef struct CARDiCommon {
    /* 000 */ CardCommandArg *mCmd;
    /* 004 */ s32 mCommand;
    /* 008 */ volatile s32 mLockOwner;
    /* 00c */ volatile s32 mLockRef;
    /* 010 */ OSThreadQueue mLockQueue;
    /* 018 */ u32 mLockTarget;
    /* 01c */ u32 mSrc;
    /* 020 */ u8 *mDst;
    /* 024 */ u32 mLen;
    /* 028 */ u32 mDma;
    /* 02c */ u32 mReqType;
    /* 030 */ u32 mReqRetry;
    /* 034 */ u32 mReqMode;
    /* 038 */ void (*mCallback)(void *arg);
    /* 03c */ void *mCallbackArg;
    /* 040 */ void (*mTaskFunc)(struct CARDiCommon *common);
    /* 044 */ OSThread mThread;
    /* 104 */ OSThread *mCurTh;
    /* 108 */ s32 mPriority;
    /* 10c */ OSThreadQueue mBusyQ;
    /* 114 */ vu32 mFlag;
    /* 118 */ u32 mFlushThresholdIc;
    /* 11c */ u32 mFlushThresholdDc;
    /* 120 */ u8 mBackupCachePageBuf[0x100];
} CARDiCommon;

typedef enum CARDResult { BACKUP_RESULT_SUCCESS = 0 } CARDResult;

#define ACCESS_FLAG_BUSY 0x4

#ifdef __cplusplus
extern "C" {
#endif

extern CARDiCommon gAccessState;

int CARDi_TryWaitAsync(void);
CARDResult CARD_GetResultCode(void);
void CARD_LockRom(u16 lockId);
void CARD_UnlockRom(u16 lockId);

void CARD_LockBackup(s32 lockId);

void CARD_UnlockBackup(u16 lockId);

void CARDi_IdentifyBackupCore(s32 id);
void CARDi_RequestStreamCommandCore(CARDiCommon *common);

s32 GetBackupPageSize(void);
s32 CARD_IdentifyBackup(s32 type);
int CARD_WaitBackupAsync(void);
int CARD_TryWaitBackupAsync(void);

u32 CARD_GetBackupTotalSize(void);
u32 CARD_GetBackupSectorSize(void);

#ifdef __cplusplus
}
#endif
