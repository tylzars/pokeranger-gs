#pragma once

#include "System/types.h"
#include "card_backup.h"
#include "System/registers.h"

// The low byte of CardCommandArg.mType: what kind of memory the save chip is
#define BACKUP_DEVICE_EEPROM 1
#define BACKUP_DEVICE_FLASH 2
#define BACKUP_DEVICE_FRAM 3

#ifdef __cplusplus
extern "C" {
#endif

s32 GetCardCommandType(void);

void CARDi_LockResource(u32 id, u32 target);

#ifdef __cplusplus
}
#endif

#include "arena.h"

#define CARD_OWNER_NONE (-3)

#define BOOT_TYPE_MULTIBOOT 2

static inline BOOL IsBootTypeMultiboot(void) {
    return *(vu16 *) &SYSTEM_WORK_PTR->mWmBootBuf.mBootType == BOOT_TYPE_MULTIBOOT;
}

#ifdef __cplusplus
extern "C" {
#endif

void CARDi_UnlockResource(u32 id, u32 target);
void CARDi_InitCommon(void);

extern s32 gCardEnabled;

s32 CARD_IsEnabled(void);
void CARD_CheckEnabled(void);
void CARD_Enable(u32 enable);
int CARDi_WaitAsync(void);

BOOL CARD_IsPulledOut(void);

#ifdef __cplusplus
}
#endif

// Bit of CARDiCommon.mFlag set by CARD_Init
#define ACCESS_FLAG_INITIALIZED 1
#include "card_rom.h"

#define ACCESS_FLAG_REQUEST_SETUP_STARTED 0x2

#define ACCESS_FLAG_REQUEST_PENDING 0x20

#define CARD_PXI_TAG 0xb

typedef struct {
    /* 0 */ BOOL pulledOut;
    /* 4 */ BOOL (*callback)(void);
} CardPullout;

#define CARD_PULLOUT_PXI_TAG 0xe

#define CARD_PULLOUT_MESSAGE 0x11

#ifdef __cplusplus
extern "C" {
#endif

extern CardPullout gCardPullout;

void CARDi_OnFifoRecv(int tag, u32 data, BOOL err);
void CARDi_TaskThread(void *arg);
int CARDi_Request(CARDiCommon *common, u32 reqType, int tries);
void CARD_InitPulledOutCallback(void);
void CARDi_PulledOutCallback(int tag, u32 data, BOOL err);

#ifdef __cplusplus
}
#endif

// Callback of a command or an indication; called with a pointer to the message block.
typedef void (*WMCallback)();

typedef struct {
    /* 000 */ u16 mState;
    /* 002 */ u8 mUnk_002[0xa];
    /* 00c */ u32 mMpFlag;
    /* 010 */ s32 mDcfFlag;
    /* 014 */ u8 mUnk_014[0x28];
    /* 03c */ u16 mMpMaxSendSize;
    /* 03e */ u16 mMpRecvBufSize;
    /* 040 */ u8 mUnk_040[0x32];
    /* 072 */ u16 mMpRecvBufEntrySize;
    /* 074 */ u8 mUnk_074[8];
    /* 07c */ void *mMpSendData;
    /* 080 */ u8 mUnk_080[6];
    /* 086 */ u16 mMpReadyBitmap;
    /* 088 */ u8 mUnk_088[0x14];
    /* 09c */ u16 mSkipSizeCheck;
    /* 09e */ u8 mUnk_09e[0x1e];
    /* 0bc */ u16 mLinkLevel;
    /* 0be */ u8 mUnk_0be[8];
    /* 0c6 */ u16 mPwrMgtMode;
    /* 0c8 */ u8 mUnk_0c8[0x30];
    /* 0f8 */ u16 mMaxEntry;
    /* 0fa */ u8 mUnk_0fa[0x88];
    /* 182 */ u16 mConnectedChildren;
    /* 184 */ u8 mUnk_184[4];
    /* 188 */ u16 mOwnMemberIndex;
    /* 18a */ u8 mUnk_18a[0xe];
    /* 198 */ s32 mUnk_198;
} WMStatus;

typedef struct {
    /* 000 */ u32 mWM7;
    /* 004 */ WMStatus *st;
    /* 008 */ u8 mUnk_008[4];
    /* 00c */ void *mRequestArea;
    /* 010 */ void *mMessageArea;
    /* 014 */ u16 mDmaNo;
    /* 016 */ u16 mScanOnlyFlag;
    /* 018 */ WMCallback cbTable[0x2c];
    /* 0c8 */ WMCallback mIndicationCallback;
    /* 0cc */ WMCallback indCb[16];
    /* 10c */ void *indArg[16];
    /* 14c */ u32 bitmap;
    /* 150 */ u16 mMyAid;
} WMArm9Buf;

typedef struct {
    /* 00 */ u16 init;
    /* 04 */ WMArm9Buf *work;
} WMState;

#ifdef __cplusplus
extern "C" {
#endif

extern WMState wmInitialized;
void CARD_TerminateForPulledOut(void);
void CARDi_CheckPulledOutCore(u32 id);
void CARDi_SendtoPxi(u32 data, u32 wait);
s32 WM_Init(void *wmSysBuf, u16 dmaNo);

void CARDi_SetTask(void (*task)(CARDiCommon *));

#ifdef __cplusplus
}
#endif
