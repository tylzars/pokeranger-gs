#pragma once

#include "System/types.h"
#include "sound_stream_control.h"

// A stream channel: its buffer and its volume.
typedef struct NNSSndStrmChannel {
    /* 00 */ void *mBuffer;
    /* 04 */ s32 mVolume;
} NNSSndStrmChannel;

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndStrmStart(NNSSndStrm *stream);
void NNS_SndStrmStop(NNSSndStrm *stream);
void NNS_SndStrmSetVolume(NNSSndStrm *stream, s32 volume);

#ifdef __cplusplus
}
#endif
