#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"

#ifdef __cplusplus
extern "C" {
#endif

NNSSndSeqPlayer *NNSi_SndPlayerAllocSeqPlayer(NNSSndHandle *handle, s32 index, s32 priority);

#ifdef __cplusplus
}
#endif
