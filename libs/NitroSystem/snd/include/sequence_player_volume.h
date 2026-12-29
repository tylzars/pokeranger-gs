#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 CountSeqArcPlayers(s32 seqArcNo, s32 index);
void NNS_SndPlayerSetVolume(NNSSndSeqPlayer **handle, int volume);
void NNS_SndPlayerSetInitialVolume(NNSSndHandle *handle, s32 volume);
void NNS_SndPlayerMoveVolume(NNSSndSeqPlayer **handle, s32 target, s32 steps);

#ifdef __cplusplus
}
#endif
