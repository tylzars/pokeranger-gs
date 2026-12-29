#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndPlayerSetChannelPriority(NNSSndSeqPlayer **handle, s32 priority);
void NNS_SndPlayerSetTrackVolume(NNSSndSeqPlayer **handle, s32 tracks, s32 volume);

#ifdef __cplusplus
}
#endif
