#pragma once

#include "ov004/code_02276b78.h"
#include "ov004/code_02277680.h"
#include "code_0229fcb8.h"
#include "code_022a0034.h"
#include "types.h"
#include "code_020846d0.h"
#include "code_02085554.h"

#ifdef __cplusplus
extern "C" {
#endif

struct EssidEntry;
struct EssidMelcoRequest;
struct EssidEntryList;
void ConvertRecordToEssidEntry(WMBssDesc *a0, struct EssidEntry *a1);
void SetRecordEssidFromRequest(struct EssidMelcoRequest *a0, WMBssDesc *a1);
void FillEssidEntryListFromRecord(struct EssidEntryList *a0, WMBssDesc *a1, s32 a2);
void SendQueueMessage(s32 a0, s32 a1);
void AlarmSendQueueMessage(void *a0);

#ifdef __cplusplus
}
#endif
