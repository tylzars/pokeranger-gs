#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"

static inline s32 SOCLi_ReadUdpBuffer_inline(SOCLSocket *a0) {
    s32 v1 = 0;

    if (a0 != 0) {
        v1 = (a0->mStatusFlags & 1) != 0;
    }
    return v1;
}

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ReadUdpBuffer(SOCLSocket *a0, u8 *a1, s32 a2, u16 *a3, u32 *a4, s32 a5);
s32 SOCLi_UdpRecvCallback(void *data, u32 length, SOCLSocket *socket);

#ifdef __cplusplus
}
#endif
