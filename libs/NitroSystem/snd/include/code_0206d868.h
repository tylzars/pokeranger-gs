#pragma once

#include "types.h"
#include "sound_stream_control.h"
#include "code_0206d6b8.h"

#ifdef __cplusplus
extern "C" {
#endif

void StrmAlarmCallback(void *stream);

extern NNSSndStrmChannel sStrmChannel[16];

#ifdef __cplusplus
}
#endif
