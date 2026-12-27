#pragma once

#include "types.h"
#include "code_0206d6b8.h"

#ifdef __cplusplus
extern "C" {
#endif

void FillStrmBuffer(NNSSndStrm *stream, s32 status);
void StopStrmForSleep(NNSSndStrm *stream);
void RestartStrmAfterSleep(NNSSndStrm *stream);

#ifdef __cplusplus
}
#endif
