#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

void WhShutDownOrFail(void);
void WhFinalize(void);
s32 WhEnd(void);
s32 WhGetAid(void);
s32 WhIsIdle(void);
s32 WhIsBusy(void);
s32 WhIsError(void);
s32 WhIsScanning(void);
void WhSetGameInfo(void *userGameInfo, s32 userGameInfoSize, s32 ggid, s32 tgid);
void WhClearBeaconSentCount(void);
s32 WhIsEntryClosed(void);

#ifdef __cplusplus
}
#endif
