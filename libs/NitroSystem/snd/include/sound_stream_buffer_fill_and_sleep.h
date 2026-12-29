#pragma once

#include "sound_stream_start_stop_and_volume.h"

#ifdef __cplusplus
extern "C" {
#endif

void StrmAlarmCallback(void *stream);

extern NNSSndStrmChannel sStrmChannel[16];

#ifdef __cplusplus
}
#endif
