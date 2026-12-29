#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndPlayerStopSeq(NNSSndSeqPlayer **handle, u32 fadeSteps);

#ifdef __cplusplus
}
#endif
