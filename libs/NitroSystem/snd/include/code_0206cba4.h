#pragma once

#include "types.h"
#include "code_0206ca58.h"

static inline BOOL IsSeqPlayerHandleValid(NNSSndSeqPlayer *const *handle) {
    return *handle != 0;
}

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndHandleReleaseSeq(NNSSndHandle *handle);

#ifdef __cplusplus
}
#endif
