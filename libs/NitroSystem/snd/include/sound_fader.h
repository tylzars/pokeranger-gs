#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_SndFaderUpdate(NNSSndFader *fade);
u32 NNSi_SndFaderIsFinished(NNSSndFader *fade);

#ifdef __cplusplus
}
#endif
