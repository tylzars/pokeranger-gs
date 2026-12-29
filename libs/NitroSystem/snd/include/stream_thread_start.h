#pragma once

#include "System/types.h"
#include "sound_archive_stream_player.h"

#ifdef __cplusplus
extern "C" {
#endif

void StartStrmThread(NNSSndStrmThread *worker, u32 priority);

#ifdef __cplusplus
}
#endif
