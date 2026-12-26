#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_0206ca58.h"
#include "code_0206cba4.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 CountSeqArcPlayers(s32 seqArcNo, s32 index);
void NNS_SndPlayerSetVolume(NNSSndSeqPlayer **a0, int a1);
void NNS_SndPlayerSetInitialVolume(NNSSndHandle *a0, s32 a1);
void NNS_SndPlayerMoveVolume(NNSSndSeqPlayer **a0, s32 a1, s32 a2);

#ifdef __cplusplus
}
#endif
