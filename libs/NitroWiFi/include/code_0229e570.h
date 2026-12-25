#pragma once

#include "types.h"
#include "code_02274d3c_types.h"
#include "code_0229de9c.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ReadAndConsumeBuffer(SOCLSocket *socket, void *buffer, s32 length, u16 *remotePort, u32 *remoteIp,
                               s32 isBlocking, s32 flags);

#ifdef __cplusplus
}
#endif
