#pragma once

#include "types.h"
#include "code_0206d068.h"
#include "code_0206f00c.h"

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
