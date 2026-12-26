#pragma once

#include "types.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"
#include "socket_runtime.h"

static inline s32 SOCLi_ReadCallBack_inline(SOCLSocket *a0) {
    s32 v1 = 1;

    if (a0->mFlagMode != 0 && a0->mFlagMode != 4) {
        v1 = 0;
    }
    return v1;
}

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ReadCallBack(SOCLiCommandPacket *packet);

#ifdef __cplusplus
}
#endif
