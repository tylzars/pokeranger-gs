#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "sound_stream_control.h"

#ifdef __cplusplus
extern "C" {
#endif

void InitStrm(NNSSndStrm *stream);
s32 AllocStrmChannels(NNSSndStrm *stream, s32 count, u8 *channels);

extern NNSFndList sStrmList;

#ifdef __cplusplus
}
#endif
