#pragma once

#include "System/types.h"
#include "sync_player_data_and_parent_parameter.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WhDecideChannel(void);
s32 PickRandomChannel(u16 mask);
s32 WhAllocWorkAndInitialize(void);

void MeasureChannelCallback(WirelessMessage *message);

s32 WhStartMeasureChannel(s32 callback, s32 channel);

#ifdef __cplusplus
}
#endif
