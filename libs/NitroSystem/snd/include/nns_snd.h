#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 NNS_SndLockChannel(s32 channels);
void NNS_SndUnlockChannel(u32 channels);

void NNS_SndUnlockCapture(u32 captures);

s32 NNS_SndAllocAlarm(void);
void NNS_SndFreeAlarm(s32 alarm);

#ifdef __cplusplus
}
#endif
