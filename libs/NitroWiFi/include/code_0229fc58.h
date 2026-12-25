#pragma once

#include "types.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

void SOCLi_SocketUnregisterList(SOCLSocket **head, SOCLSocket *node);
SOCLSocket **SOCLi_SocketGetNextPtr(SOCLSocket **head, SOCLSocket *node);

#ifdef __cplusplus
}
#endif
