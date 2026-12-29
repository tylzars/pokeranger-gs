#pragma once

#include "System/types.h"
#include "sound_heap_allocation_and_levels.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 GetSndHeapSize(s32 heap);
s32 GetSndHeapFreeSize(s32 heap);
void InitHeapSection(NNSSndHeapSection *section);

#ifdef __cplusplus
}
#endif
