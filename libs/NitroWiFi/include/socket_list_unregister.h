#pragma once

#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void SOCLi_SocketUnregisterList(SOCLSocket **head, SOCLSocket *node);
SOCLSocket **SOCLi_SocketGetNextPtr(SOCLSocket **head, SOCLSocket *node);

#ifdef __cplusplus
}
#endif
