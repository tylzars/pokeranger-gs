#pragma once

#include "types.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"
#include "code_0229de9c.h"
#include "code_0229e1f4.h"

static inline s32 SOCL_SocketIsCreated(SOCLSocket *socket) {
    BOOL isCreated = FALSE;
    if (socket != NULL) {
        isCreated = (socket->mStatusFlags & SOCKET_STATUS_CREATED) != 0;
    }
    return isCreated;
}

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCL_Shutdown(SOCLSocket *socketHandle);

#ifdef __cplusplus
}
#endif
