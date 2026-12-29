#pragma once

#include "System/types.h"
#include "sequence_player_control.h"

#ifdef __cplusplus
extern "C" {
#endif

u32 SND_GetWaveDataCount(SNDWaveArc *waveArc);
void SND_SetWaveDataAddress(SNDWaveArc *waveArc, u32 index, void *address);
void *SND_GetWaveDataAddress(SNDWaveArc *waveArc, u32 index);

#ifdef __cplusplus
}
#endif
