#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_0206ca58.h"
#include "sound_archive_open_and_lookup.h"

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
