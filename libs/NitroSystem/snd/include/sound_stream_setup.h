#pragma once

#include "System/types.h"
#include "sound_stream_start_stop_and_volume.h"

// Stream callback status: the first fill, before the stream starts.
#define STRM_STATUS_SETUP 0
// Status passed to a stream callback by the alarm and after sleep
#define STRM_STATUS_INTERRUPT 1

// The sample formats of a stream; the encoded one plays as 16-bit
#define SND_WAVE_FORMAT_PCM8 0
#define SND_WAVE_FORMAT_PCM16 1
#define SND_WAVE_FORMAT_ENCODED 2
#ifdef __cplusplus
extern "C" {
#endif

BOOL SetupStrm(NNSSndStrm *stream, u32 format, void *buffer, u32 bufferSize, s32 timer, s32 interval,
               NNSSndStrmCallback callback, void *callbackArg);

#ifdef __cplusplus
}
#endif
