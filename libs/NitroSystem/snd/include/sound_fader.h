#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"
#include "sound_archive.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNSi_SndFaderUpdate(NNSSndFader *fade);
u32 NNSi_SndFaderIsFinished(NNSSndFader *fade);

NNSSndSeqArcSeqInfo *NNSi_SndSeqArcGetSeqInfo(NNSSndSeqArc *archive, s32 entry);
void NNSi_SndFaderInit(NNSSndFader *fader);
void NNSi_SndFaderSet(NNSSndFader *fade, s32 target, s32 steps);

s32 NNSi_SndFaderGet(NNSSndFader *fade);

#ifdef __cplusplus
}
#endif
