#pragma once

#include "types.h"
#include "code_0206ca58.h"
#include "code_0206cc18.h"
#include "code_0206cd1c.h"
#include "code_0206cd5c.h"

#ifdef __cplusplus
extern "C" {
#endif

#include "data_020a0dbc.h"
extern NNSFndList sPrioList;

void NNS_SndHandleInit(NNSSndSeqPlayer **handle);
s32 CountSeqPlayersBySeqNo(s32 seqNo);

#ifdef __cplusplus
}
#endif
