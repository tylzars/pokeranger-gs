#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"

#ifdef __cplusplus
extern "C" {
#endif

extern NNSFndList sPrioList;

void NNS_SndHandleInit(NNSSndSeqPlayer **handle);
s32 CountSeqPlayersBySeqNo(s32 seqNo);

#ifdef __cplusplus
}
#endif
