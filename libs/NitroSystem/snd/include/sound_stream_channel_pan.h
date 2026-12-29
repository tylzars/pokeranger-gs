#pragma once

#include "System/types.h"
#include "sound_stream_control.h"

#ifdef __cplusplus
extern "C" {
#endif

void SetStrmChannelPan(NNSSndStrm *stream, s32 index, u32 value);

#ifdef __cplusplus
}
#endif
