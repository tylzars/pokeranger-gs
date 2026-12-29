#pragma once

#include "System/types.h"
#include "sync_player_data_and_parent_parameter.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 WhStartParentMp(void);
void WhStartParentMpCallback(WirelessMessage *message);

#ifdef __cplusplus
}
#endif
