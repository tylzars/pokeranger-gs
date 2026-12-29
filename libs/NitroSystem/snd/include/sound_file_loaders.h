#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"
#include "sequence_player_control.h"
#include "sound_archive_group_and_sequence_loads.h"

#ifdef __cplusplus
extern "C" {
#endif

NNSSndSeqData *LoadSeq(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);
NNSSndSeqArc *LoadSeqArc(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);
SNDBankData *LoadBank(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);
SNDWaveArc *LoadWaveArc(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);
SNDWaveArc *LoadWaveArcTable(u32 fileId, NNSSndHeap *heap, BOOL bSetAddr);

#ifdef __cplusplus
}
#endif
