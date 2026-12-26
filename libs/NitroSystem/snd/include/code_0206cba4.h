#pragma once

#include "types.h"
#include "code_0206ca58.h"

static inline BOOL NNS_SndPlayerSetVolume_inline(NNSSndSeqPlayer *const *a0) {
    return *a0 != 0;
}

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndHandleReleaseSeq(NNSSndHandle *a0);

#ifdef __cplusplus
}
#endif
