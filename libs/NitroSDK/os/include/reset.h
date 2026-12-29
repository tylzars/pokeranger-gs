#pragma once

#include "System/types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 StopDmaSendPxiThenWaitForReset(s32 resetParameter);

void SendPxiWordUntilResultZero(s32 command);

#ifdef __cplusplus
}
#endif
