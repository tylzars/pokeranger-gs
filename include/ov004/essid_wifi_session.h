#pragma once

#include "ov004/essid_packet_steps.h"
#include "types.h"
#include "code_020846d0.h"
#include "code_02085554.h"

#ifdef __cplusplus
extern "C" {
#endif

extern MaskCodeEntry gMaskCodeTable[12];
extern void *(*gEssidAllocFunction)(u32);
extern void (*gStateChangeCallback)(s32);
extern void *gEssidWorkBuffer;
extern void (*gEssidFreeFunction)(void *);
extern void *gMessageQueueSlots[4];
extern OSMessageQueue gMessageQueue;
extern u8 gMelcoBlock[0x60];
extern WMBssDesc gMelcoRecord;

void ConvertRecordToEssidEntry(WMBssDesc *src, EssidEntry *dst);
void SetRecordEssidFromRequest(EssidMelcoRequest *request, WMBssDesc *rec);
void FillEssidEntryListFromRecord(EssidEntryList *list, WMBssDesc *src, s32 count);
void SendQueueMessage(s32 msg, s32 unused);
void AlarmSendQueueMessage(void *msg);
s32 InitEssidWiFi(void *(*alloc)(u32), void (*release)(void *));
s32 ReleaseEssidWiFi(void);
s32 DisconnectEssidAndWait(void);
s32 ScanEssidEntries(EssidEntryList **out);
s32 RunEssidMelcoRequest(EssidMelcoRequest *request, EssidEntryList *out);
void EssidSleepWrapper(u32 ms);
s32 CallStateChangeCallback(s32 state);

#ifdef __cplusplus
}
#endif
