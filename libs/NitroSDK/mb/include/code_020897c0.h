#pragma once

#include "types.h"

struct GameInfoEntry;

#ifdef __cplusplus
extern "C" {
#endif

void MB_AddGameInfo(struct GameInfoEntry *newEntry);
void MB_InitSendGameInfoStatus(void);
void MBi_ClearSendStatus(void);
void MBi_InitSendFixedBeacon(void);
void MBi_InitSendVolatBeacon(void);
void MB_SendGameInfoBeacon(u32 ggid, u16 tgid, u8 attr);
s32 MBi_ReadyBeaconSendStatus(void);
void MBi_SendFixedBeacon(u32 ggid, u16 tgid, u8 attr);
void MBi_SendVolatBeacon(u32 ggid, u16 tgid, u8 attr);

#ifdef __cplusplus
}
#endif
