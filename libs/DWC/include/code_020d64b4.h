#pragma once

#include "types.h"
#include "code_020d56fc.h"
#include "code_02084568.h"
#include "code_02085794.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WhConnectAsParent(s32 mode, s32 tgid, s32 channel, u32 maxEntry, u16 beaconPeriod, s32 entryFlag);
void WhSetReceiveFunc(void (*receiveFunc)(s32 receiveFunc, u8 *port, s32 length), s32 port);

#ifdef __cplusplus
}
#endif
