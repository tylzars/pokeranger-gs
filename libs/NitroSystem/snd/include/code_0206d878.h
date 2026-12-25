#pragma once

#include "types.h"
#include "code_0206d6b8.h"
#include "sound_stream_control.h"

// Stream callback status: a later fill, from the alarm.
#define STRM_STATUS_INTERRUPT 1

#ifdef __cplusplus
extern "C" {
#endif

void FillStrmBuffer(NNSSndStrm *stream, s32 status);
void StopStrmForSleep(NNSSndStrm *stream);
void RestartStrmAfterSleep(NNSSndStrm *stream);

#ifdef __cplusplus
}
#endif
