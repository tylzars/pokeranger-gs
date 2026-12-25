#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_0206ca58.h"

#define SOUND_OUTPUT_EFFECT_NONE 0
#define SOUND_OUTPUT_EFFECT_SURROUND 1
#define SOUND_OUTPUT_EFFECT_HEADPHONE 2
#define SOUND_OUTPUT_EFFECT_MONO 3
#define SOUND_CAPTURE_CHANNEL_BITS 0xa
#define SOUND_CAPTURE_UNIT_BITS 0x3

typedef struct Unk0206e5a0 {
    /* 00 */ u8 mUnk_00[8];
    /* 08 */ s32 mUnk_08;
    /* 0c */ Unk0205f320Cb mUnk_0c;
    /* 10 */ s32 mUnk_10;
    /* 14 */ s32 mUnk_14;
    /* 18 */ u8 mUnk_18[8];
    /* 20 */ u8 mUnk_20[1];
} Unk0206e5a0;

#ifdef __cplusplus
extern "C" {
#endif

void *NNS_SndHeapAlloc(NNSSndHeap *heap, s32 size, Unk0205f320Cb callback, void *data1, u32 data2);
s32 NNS_SndHeapSaveState(NNSSndHeap *heap);

#ifdef __cplusplus
}
#endif
