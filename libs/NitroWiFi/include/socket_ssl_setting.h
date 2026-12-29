#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

enum SocketCreated { SOCKET_NOT_CREATED, SOCKET_CREATED };

#ifdef __cplusplus
extern "C" {
#endif

s32 SetSocketSsl(s32 socketHandle, struct HttpsState *httpsState);

#ifdef __cplusplus
}
#endif
