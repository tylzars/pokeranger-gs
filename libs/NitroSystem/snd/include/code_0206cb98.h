#pragma once

#include "types.h"
#include "code_0206ca58.h"

#ifdef __cplusplus
extern "C" {
#endif

extern NNSFndList sPrioList;

void NNS_SndHandleInit(NNSSndSeqPlayer **handle);
s32 CountSeqPlayersBySeqNo(s32 seqNo);

#ifdef __cplusplus
}
#endif
