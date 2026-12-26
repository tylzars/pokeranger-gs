#pragma once

#include "code_022ab20c.h"
#include "wireless_connection_manager.h"
#include "code_022aa5b0.h"
#include "ov004/exchange_status_record.h"
#include "types.h"
#include "code_02085554.h"
#include "code_02068e10.h"

struct EntrySummaryList;
struct EntrySummary;
struct Unkov004_022f0410;

typedef struct Unkov004_022f0410 {
    /* 00 */ u8 mUnk_00;
    /* 01 */ u8 pad_01[0x3];
    /* 04 */ ExchangeAllocFunc mUnk_04;
    /* 08 */ WCMConfig *mUnk_08;
    /* 0c */ ExchangeFreeFunc mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ s32 mUnk_1c;
    /* 20 */ s32 mUnk_20;
    /* 24 */ s32 mUnk_24;
    /* 28 */ WCMWepDesc *mUnk_28;
    /* 2c */ s32 mUnk_2c;
    /* 30 */ void *mUnk_30;
    /* 34 */ s32 mUnk_34;
    /* 38 */ s32 mUnk_38;
    /* 3c */ WCMWork *mUnk_3c;
    /* 40 */ s32 mUnk_40;
    /* 44 */ u8 *mUnk_44;
    /* 48 */ u8 *mUnk_48;
    /* 4c */ WMBssDesc *mUnk_4c;
    /* 50 */ s32 mUnk_50;
    /* 54 */ void *mUnk_54;
    /* 58 */ s32 mUnk_58;
    /* 5c */ WMBssDesc *mUnk_5c;
    /* 60 */ s32 mUnk_60;
    /* 64 */ s32 mUnk_64;
    /* 68 */ s32 mUnk_68;
    /* 6c */ s32 mUnk_6c;
    /* 70 */ s32 mUnk_70;
    /* 74 */ s32 mUnk_74;
    /* 78 */ s32 mUnk_78;
    /* 7c */ ExchangeStatusCallback mUnk_7c;
} Unkov004_022f0410;

typedef struct EntrySummary {
    /* 00 */ u32 mSsidLength;
    /* 04 */ u8 mSsid[0x20];
    /* 24 */ u8 pad_24[0x4];
    /* 28 */ u8 mAddress[0x6];
    /* 2e */ u16 mBit4Set;
} EntrySummary; /* 30 */

typedef struct EntrySummaryList {
    /* 00 */ u32 mCount;
    /* 04 */ struct EntrySummary mEntries[1];
} EntrySummaryList;

#ifdef __cplusplus
extern "C" {
#endif

extern struct Unkov004_022f0410 gReceivedTextNonEmpty;
extern void (*gExchangeEventCallback)(s32 a0, s32 a1);
extern s32 gEvents[];
extern OSMutex gAllocMutex;
extern u8 gExchangeSearchAddressBytes[];
extern u8 gExchangeSearchEssidBytes[];
typedef struct Unkov004_022b1874 {
    /* 00 */ u32 mUnk_00;
    /* 04 */ void *(*mAlloc)(s32 a0, s32 a1);
    /* 08 */ void (*mFree)(s32 a0, void *a1, s32 a2);
    /* 0c */ u32 mUseDhcp[15];
    /* 48 */ char *mHostName;
    /* 4c */ u32 mRdhcp[3];
} Unkov004_022b1874;

extern struct Unkov004_022b1874 gExchangeSocketConfig;

void ExchangeWcmNotifyCallback(WCMNotice *a0);
s32 StartExchangeReturnToIdle(void);
s32 CopyExchangeScanRecords(WMBssDesc *a0, s32 a1);
void EnqueueEvent(void *a0);
s32 StartExchangeSearch(const u8 *a0, const u8 *a1, s32 a2, s32 a3);
s32 DisconnectExchange(void);
s32 CleanupExchangeWcm(void);
s32 ConnectExchangeToEntry(WMBssDesc *a0, WCMWepDesc *a1, s32 a2);
s32 InitExchangeWcm(void (*a0)(s32, s32), s32 a1, s32 a2);
s32 GetExchangeWcmState(void);
void *CallAllocFunctionWithMutex(s32 a0, s32 a1);
void CallFreeFunctionWithMutex(s32 a0, void *a1, s32 a2);
void ClearEventQueue(void);
s32 DequeueEvent(void);
void EnqueueEventEx(s32 a0, s32 a1);
void EnqueueEvent(void *a0);
s32 InitExchangeWiFi(s32 a0);
s32 ReleaseExchangeWiFi(void);
s32 ConnectExchangeAndStartSockets(void);
void DisconnectExchangeAndStopSockets(void);
s32 FindEntryWithBit4NewlyCleared(struct EntrySummaryList *a0, struct EntrySummaryList *a1, s32 *a2);

#ifdef __cplusplus
}
#endif
