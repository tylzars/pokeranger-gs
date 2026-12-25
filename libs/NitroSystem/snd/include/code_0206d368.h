#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_0206ca58.h"

#ifdef __cplusplus
extern "C" {
#endif

void PlayerHeapDisposeCallback(void *mem, u32 size, void *data1, u32 data2);
void SetPlayerPriority(NNSSndSeqPlayer *seq, u32 priority);

#ifdef __cplusplus
}
#endif
