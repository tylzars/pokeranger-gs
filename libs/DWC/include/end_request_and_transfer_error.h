#pragma once

#include "System/types.h"
#include "math_rand.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 GetChildDataSize(u16 mode);
s32 IsAlone(void);
void ReceiveEndRequest(void);
void SeedRandomFromClock(MATHRandContext32 *rand);
void SetTransferError(void);

#ifdef __cplusplus
}
#endif
