#pragma once

#include "types.h"
#include "code_0206ef2c.h"
#include "code_02274d3c_types.h"

static inline s32 SOCLi_CopyCPSBuffer_inline(SOCLSocket *a0) {
    s32 v1 = 1;

    if (a0->mFlagMode != 0 && a0->mFlagMode != 4) {
        v1 = 0;
    }
    return v1;
}

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ReadBuffer(SOCLSocket *socket, u8 *buffer, s32 length, u16 *remotePort, u32 *peerAddr, s32 isBlocking);
s32 SOCLi_CopyCPSBuffer(SOCLSocket *socket, u8 *buffer, s32 length, u16 *remotePort, u32 *peerAddr);
void *SOCLi_ReadCPSBuffer(SOCLSocket *socket, s32 *lengthOut, u16 *localPortOut, u16 *remotePortOut, s32 *remoteIpOut);

#ifdef __cplusplus
}
#endif
