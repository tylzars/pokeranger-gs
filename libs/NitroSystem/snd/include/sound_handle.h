#pragma once

#include "System/types.h"
#include "sound_sequence_players.h"

#ifdef __cplusplus
extern "C" {
#endif

extern NNSFndList sPrioList;

void NNS_SndHandleInit(NNSSndSeqPlayer **handle);
s32 CountSeqPlayersBySeqNo(s32 seqNo);

void NNS_SndHandleReleaseSeq(NNSSndHandle *handle);

#ifdef __cplusplus
}
#endif

static inline BOOL IsSeqPlayerHandleSet(NNSSndSeqPlayer *const *handle) {
    return *handle != 0;
}

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndPlayerSetSeqNo(NNSSndHandle *handle, s32 number);
void NNS_SndPlayerSetSeqArcNo(NNSSndHandle *handle, s32 archive, s32 index);

#ifdef __cplusplus
}
#endif
