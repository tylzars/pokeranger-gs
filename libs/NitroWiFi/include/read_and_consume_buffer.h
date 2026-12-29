#pragma once

#include "System/types.h"
#include "socket_and_https_types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ReadAndConsumeBuffer(SOCLSocket *socket, u8 *buffer, s32 length, u16 *remotePort, u32 *remoteIp,
                               s32 isBlocking, s32 flags);

#ifdef __cplusplus
}
#endif
