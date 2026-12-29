#pragma once

#include "System/types.h"
#include "sequence_player_control.h"
#include "sound_archive_sequence_start.h"

#ifdef __cplusplus
extern "C" {
#endif

void SND_AssignWaveArc(SNDBankData *bank, s32 index, SNDWaveArc *waveArc);
void SND_DestroyBank(SNDBankData *bank);
void SND_DestroyWaveArc(SNDWaveArc *waveArc);
void SND_GetFirstInstDataPos(SNDInstPos *pos);

#ifdef __cplusplus
}
#endif
