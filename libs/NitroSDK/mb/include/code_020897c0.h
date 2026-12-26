#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

struct Unk020897c0;

void MB_AddGameInfo(struct Unk020897c0 *a0);
void MB_InitSendGameInfoStatus(void);
void MBi_ClearSendStatus(void);
void MBi_InitSendFixedBeacon(void);
void MBi_InitSendVolatBeacon(void);

#ifdef __cplusplus
}
#endif
