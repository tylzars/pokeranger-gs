#pragma once

#include "types.h"
#include "code_0206d068.h"

#define KEY_SPLIT_ENTRY_COUNT 8

#ifdef __cplusplus
extern "C" {
#endif

u32 SND_GetWaveDataCount(SNDWaveArc *waveArc);
void SND_SetWaveDataAddress(SNDWaveArc *waveArc, u32 index, void *address);
void *SND_GetWaveDataAddress(SNDWaveArc *waveArc, u32 index);

#ifdef __cplusplus
}
#endif
