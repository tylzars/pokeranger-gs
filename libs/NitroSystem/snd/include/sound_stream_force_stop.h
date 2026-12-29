#pragma once

#include "sound_stream_control.h"

#ifdef __cplusplus
extern "C" {
#endif

void ForceStopStrm(NNSSndStrm *stream);
void ShutdownStrm(NNSSndStrm *stream);

#ifdef __cplusplus
}
#endif
