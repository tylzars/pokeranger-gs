#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_0206ca58.h"
#include "code_0206e778.h"

#define SOUND_OUTPUT_EFFECT_NONE 0
#define SOUND_OUTPUT_EFFECT_SURROUND 1
#define SOUND_OUTPUT_EFFECT_HEADPHONE 2
#define SOUND_OUTPUT_EFFECT_MONO 3
#define SOUND_CAPTURE_CHANNEL_BITS 0xa
#define SOUND_CAPTURE_UNIT_BITS 0x3

#ifdef __cplusplus
extern "C" {
#endif

void *NNS_SndHeapAlloc(NNSSndHeap *heap, s32 size, NNSSndHeapDisposeCallback callback, void *data1, u32 data2);
s32 NNS_SndHeapSaveState(NNSSndHeap *heap);

#ifdef __cplusplus
}
#endif
