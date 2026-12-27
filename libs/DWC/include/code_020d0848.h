#pragma once

#include "types.h"
#include "code_020d05fc.h"
#include "code_02085554.h"
#include "code_02085794.h"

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
