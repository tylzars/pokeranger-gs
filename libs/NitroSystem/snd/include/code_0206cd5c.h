#pragma once

#include "types.h"
#include "code_0206ca58.h"

static inline BOOL NNS_SndPlayerSetSeqNo_inline(NNSSndSeqPlayer *const *a0) {
    return *a0 != 0;
}

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndPlayerSetSeqNo(NNSSndHandle *a0, s32 a1);
void NNS_SndPlayerSetSeqArcNo(NNSSndHandle *a0, s32 a1, s32 a2);

#ifdef __cplusplus
}
#endif
