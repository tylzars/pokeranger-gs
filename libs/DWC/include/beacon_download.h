#pragma once

#include "System/types.h"
#include "beacon_radio_start.h"

#ifdef __cplusplus
extern "C" {
#endif

void ReceiveBeaconResetReply(WirelessMessage *message);
s32 StartBeaconDownload(u8 *dataBuffer, void (*eventCallback)(s32), u32 workMemory);
void ResetBeaconDownload(UserGameInfo *info);
s32 StoreBeaconChunk(UserGameInfo *info);
s32 GetReceivedChunkCount(void);
s32 GetDownloadChunkCount(void);
s32 GetBeaconLinkLevel(void);
s32 GetBeaconDownloadWorkSize(void);
char *GetBeaconInfoChunk(void);

#ifdef __cplusplus
}
#endif
