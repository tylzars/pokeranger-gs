#pragma once

#include "types.h"
#include "code_0206ca58.h"

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndPlayerSetChannelPriority(NNSSndSeqPlayer **handle, s32 priority);
void NNS_SndPlayerSetTrackVolume(NNSSndSeqPlayer **handle, s32 tracks, s32 volume);

#ifdef __cplusplus
}
#endif
