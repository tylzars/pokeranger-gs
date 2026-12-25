#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void StartSoundSeq(u32 index);
void SetSoundSeqVolume(u32 volume);
void SetSoundSeqTrackPitch(u32 tracks, u32 pitch);
void StopSoundSeq(void);

#ifdef __cplusplus
}
#endif
