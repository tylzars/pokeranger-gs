#pragma once

#include "types.h"
#include "code_020680f0.h"
#include "code_020689cc.h"

s32 func_0208dc10(s32 a);

static inline s32 func_020567f4_inline(s32 a) {
    return func_0208dc10(a);
}

#ifdef __cplusplus
extern "C" {
#endif

u32 NNS_FndGetAllocatableSizeForFrmHeapEx(NNSFndHeapHandle heap, s32 alignment);

#ifdef __cplusplus
}
#endif
