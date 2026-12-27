#pragma once

#include "types.h"
#include "code_0206ca58.h"

static inline BOOL NNS_SndPlayerSetSeqNo_inline(NNSSndSeqPlayer *const *a0) {
    return *a0 != 0;
}

#ifdef __cplusplus
extern "C" {
#endif

void NNS_SndPlayerSetSeqNo(NNSSndHandle *handle, s32 number);
void NNS_SndPlayerSetSeqArcNo(NNSSndHandle *handle, s32 archive, s32 index);

#ifdef __cplusplus
}
#endif
