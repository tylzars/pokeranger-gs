#pragma once

#include "System/types.h"
#include "sound_stream.h"
#include "sound_archive_stream.h"
#include "sound_archive.h"

#ifdef __cplusplus
extern "C" {
#endif

void FillStrmBuffer(NNSSndStrm *stream, s32 status);
void StopStrmForSleep(NNSSndStrm *stream);
void RestartStrmAfterSleep(NNSSndStrm *stream);

LoadCommand *AllocLoadCommand(void);

void StartStrmThread(NNSSndStrmThread *worker, u32 priority);

#ifdef __cplusplus
}
#endif
