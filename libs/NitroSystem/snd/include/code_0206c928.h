#pragma once

#include "types.h"
#include "code_0206c82c.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 NNS_SndLockChannel(s32 a0);
void NNS_SndUnlockChannel(u32 a0);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif
extern struct Unk0206c9bc sCaptureLock;
#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndUnlockCapture(u32 captures);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 NNS_SndAllocAlarm(void);
void NNS_SndFreeAlarm(s32 a0);

#ifdef __cplusplus
}
#endif
