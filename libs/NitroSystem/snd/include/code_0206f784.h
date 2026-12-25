#pragma once

#include "types.h"
#include "sound_archive_stream.h"

#ifdef __cplusplus
extern "C" {
#endif

BOOL StartStrm(NNSSndStrmPlayer **handle, s32 playerNo, s32 priority, s32 strmNo, s32 offsetMs);

#ifdef __cplusplus
}
#endif
