#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_02068e10.h"
#include "sound_archive_stream_player.h"

#ifdef __cplusplus
extern "C" {
#endif

void StartStrmThread(NNSSndStrmThread *worker, u32 priority);

#ifdef __cplusplus
}
#endif
