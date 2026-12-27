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

#ifdef __cplusplus
}
#endif
