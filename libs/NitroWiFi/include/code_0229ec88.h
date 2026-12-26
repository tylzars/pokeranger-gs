#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "code_02274d3c_types.h"
#include "code_0229de9c.h"
#include "code_0229e1f4.h"

static inline s32 SOCL_SocketIsTCP(SOCLSocket *socket) {
    BOOL isTcp = TRUE;
    if (socket->mFlagMode != SOCKET_MODE_STREAM && socket->mFlagMode != SOCKET_MODE_STREAM_READ_COMMAND) {
        isTcp = FALSE;
    }
    return isTcp;
}

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCL_WriteTo(u32 a0, void *a1, u32 a2, u16 a3, u32 a4, u32 a5);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 func_ov004_0229ed9c(SOCLSocket *a0, u8 *a1, s32 a2, u16 a3, u32 a4, s32 a5);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_GetWriteBufferFreeSize(SOCLSocket *a0);

#ifdef __cplusplus
}
#endif
