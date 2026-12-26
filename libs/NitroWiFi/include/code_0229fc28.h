#pragma once

#include "types.h"

#ifdef __cplusplus
extern "C" {
#endif

void SOCLi_SocketRegisterTrash(SOCLSocket *socket);
void SOCLi_SocketUnregister(SOCLSocket *socket);

#ifdef __cplusplus
}
#endif
