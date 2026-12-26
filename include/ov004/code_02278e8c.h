#pragma once

#include "code_022ab20c.h"
#include "wireless_connection_manager.h"
#include "code_022aa5b0.h"
#include "types.h"
#include "code_02085554.h"

struct EssidMelcoRequest;
struct EssidEntryList;
struct Unkov004_022f03c0;

#ifdef __cplusplus
extern "C" {
#endif

typedef struct Unkov004_022f03c0 {
    /* 00 */ WCMWork *mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ WCMConfig *mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ u8 *mUnk_10;
    /* 14 */ u8 *mUnk_14;
    /* 18 */ s32 mUnk_18;
    /* 1c */ void (*mUnk_1c)(s32, s32);
    /* 20 */ WMBssDesc *mUnk_20;
    /* 24 */ WCMWepDesc *mUnk_24;
} Unkov004_022f03c0;

extern const u8 WCM_Bssid_Any[];
extern const u8 WCM_Essid_Any[];
extern struct EssidEntryList *data_ov004_022ef484;
extern void *gMessageQueueSlots[];
extern WMBssDesc gMelcoRecord;
extern WCMWepDesc gMelcoBlock;
extern struct Unkov004_022f03c0 gEssidWcmWork;
extern u8 gEssidSearchAddressBytes[];
extern u8 gEssidSearchEssidBytes[];

s32 InitEssidWiFi(void *(*a0)(u32), void (*a1)(void *));
s32 ReleaseEssidWiFi(void);
s32 DisconnectEssidAndWait(void);
s32 ScanEssidEntries(struct EssidEntryList **a0);
s32 RunEssidMelcoRequest(struct EssidMelcoRequest *a0, struct EssidEntryList *a1);
void EssidSleepWrapper(s32 a0);
s32 CallStateChangeCallback(s32 a0);
void EssidWcmNotifyCallback(WCMNotice *a0);
s32 StartEssidReturnToIdle(void);
s32 CopyEssidScanRecords(WMBssDesc *a0, s32 a1);
s32 StartEssidSearch(const u8 *a0, const u8 *a1, s32 a2, s32 a3);
s32 EndEssidSearch(void);
s32 DisconnectEssid(void);
s32 CleanupEssidWcm(void);
s32 ConnectEssidToEntry(WMBssDesc *a0, WCMWepDesc *a1, s32 a2);
s32 InitEssidWcm(void (*a0)(s32, s32), s32 a1, s32 a2);

#ifdef __cplusplus
}
#endif
