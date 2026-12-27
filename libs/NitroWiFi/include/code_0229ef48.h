#pragma once

#include "types.h"
#include "code_02274d3c_types.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ExecWriteCommand(SOCLSocket *socket, u8 *buffer, s32 length, s32 ringIn, u16 remotePort, u32 remoteIp,
                           s32 isBlocking);

#ifdef __cplusplus
}
#endif
