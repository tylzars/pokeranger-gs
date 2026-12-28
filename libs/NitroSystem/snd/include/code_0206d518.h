#pragma once

#include "types.h"
#include "code_0206d6b8.h"

// Stream callback status: the first fill, before the stream starts.
#define STRM_STATUS_SETUP 0
// Status passed to a stream callback by the alarm and after sleep
#define STRM_STATUS_INTERRUPT 1

#ifdef __cplusplus
extern "C" {
#endif

BOOL SetupStrm(NNSSndStrm *stream, u32 format, void *buffer, u32 bufferSize, s32 timer, s32 interval,
               NNSSndStrmCallback callback, void *callbackArg);

#ifdef __cplusplus
}
#endif
