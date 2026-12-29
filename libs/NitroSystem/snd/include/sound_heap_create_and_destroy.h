#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"

#ifdef __cplusplus
extern "C" {
#endif

void FatDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void SymbolDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
NNSSndHeap *NNS_SndHeapCreate(void *startAddress, u32 size);
void NNS_SndHeapDestroy(NNSSndHeap *heap);

#ifdef __cplusplus
}
#endif
