#pragma once

#include "System/types.h"

// GameInfoList.mState: the step of sending the beacons of the registered games
#define MULTIBOOT_BEACON_STATE_UNSET 0
#define MULTIBOOT_BEACON_STATE_NEXT_GAME 1
#define MULTIBOOT_BEACON_STATE_FIXED_START 2
#define MULTIBOOT_BEACON_STATE_FIXED_SEND 3
#define MULTIBOOT_BEACON_STATE_VOLATILE_START 4
#define MULTIBOOT_BEACON_STATE_VOLATILE_SEND 5
#define MULTIBOOT_BEACON_STATE_WAIT 6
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
