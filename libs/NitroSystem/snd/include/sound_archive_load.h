#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"
#include "sound_archive_open_and_lookup.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 NNS_SndArcSetup(NNSSndArc *arc, NNSSndHeap *heap, s32 symbolLoadFlag);

#ifdef __cplusplus
}
#endif
