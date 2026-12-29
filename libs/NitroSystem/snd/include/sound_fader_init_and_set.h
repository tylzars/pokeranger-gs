#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"
#include "sound_archive_group_and_sequence_loads.h"
#include "sound_archive_sequence_start.h"

#ifdef __cplusplus
extern "C" {
#endif

NNSSndSeqArcSeqInfo *NNSi_SndSeqArcGetSeqInfo(NNSSndSeqArc *archive, s32 entry);
void NNSi_SndFaderInit(NNSSndFader *fader);
void NNSi_SndFaderSet(NNSSndFader *fade, s32 target, s32 steps);

#ifdef __cplusplus
}
#endif
