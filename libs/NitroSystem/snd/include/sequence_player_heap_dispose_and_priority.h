#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"

#ifdef __cplusplus
extern "C" {
#endif

void PlayerHeapDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void SetPlayerPriority(NNSSndSeqPlayer *seq, u32 priority);

#ifdef __cplusplus
}
#endif
