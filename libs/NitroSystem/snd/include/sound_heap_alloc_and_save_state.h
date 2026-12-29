#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"

#ifdef __cplusplus
extern "C" {
#endif

void *NNS_SndHeapAlloc(NNSSndHeap *heap, s32 size, NNSSndHeapDisposeCallback callback, void *data1, u32 data2);
s32 NNS_SndHeapSaveState(NNSSndHeap *heap);

#ifdef __cplusplus
}
#endif
