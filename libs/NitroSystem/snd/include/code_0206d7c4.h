#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "sound_stream_control.h"

#ifdef __cplusplus
extern "C" {
#endif

void ForceStopStrm(NNSSndStrm *stream);
void ShutdownStrm(NNSSndStrm *stream);

#ifdef __cplusplus
}
#endif
