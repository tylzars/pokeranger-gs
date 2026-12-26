#pragma once

#include "ov004/essid_packet_steps.h"
#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gNintendoDsItemBytes[12];
extern u8 gValueRecordsRequestSucceeded;
extern ValueRecordsRequest *gValueRecordsRequest;

void InitValueRecordsRequest(void);
void ReleaseValueRecordsRequest(int succeeded);
u32 RunValueRecordsRequestForStatus(void);
void *EssidAllocExpHeapBlockWrapper(u32 size);
void EssidFreeExpHeapBlockWrapper(void *block);

#ifdef __cplusplus
}
#endif
