#pragma once

#include "ov004/essid_packet_steps.h"

#ifdef __cplusplus
extern "C" {
#endif

extern const u8 gNintendoDsItemBytes[12];
extern u8 gAossRequestSucceeded;
extern AossRequest *gAossRequest;

void InitAossRequest(void);
void ReleaseAossRequest(int succeeded);
u32 RunAossRequestForStatus(void);
void *EssidAllocExpHeapBlockWrapper(u32 size);
void EssidFreeExpHeapBlockWrapper(void *block);

#ifdef __cplusplus
}
#endif
