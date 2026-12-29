#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"

// Called with the memory of a block, its size and the two values given to NNS_SndHeapAlloc when the heap frees it.
typedef void (*NNSSndHeapDisposeCallback)(void *mem, u32 size, void *data1, u32 data2);

#ifdef __cplusplus
extern "C" {
#endif

void *NNSi_SndArcLoadFile(u32 fileId, NNSSndHeapDisposeCallback callback, void *data1, u32 data2, NNSSndHeap *heap);

#ifdef __cplusplus
}
#endif
