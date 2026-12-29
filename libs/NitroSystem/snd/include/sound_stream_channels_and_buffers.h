#pragma once

#include "System/types.h"
#include "linked_list_add_remove_and_walk.h"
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
