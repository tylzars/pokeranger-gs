#pragma once

#include "System/types.h"
#include "sound_stream_start_stop_and_volume.h"

#ifdef __cplusplus
extern "C" {
#endif

void FillStrmBuffer(NNSSndStrm *stream, s32 status);
void StopStrmForSleep(NNSSndStrm *stream);
void RestartStrmAfterSleep(NNSSndStrm *stream);

#ifdef __cplusplus
}
#endif
