#pragma once

#include "types.h"
#include "code_020846d0.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"

#ifdef __cplusplus
extern "C" {
#endif

SOCLiSocketCommandPipe *GetSocketCtrlPipe(SOCLSocket *socket);
s32 SOCLi_SendCommandPacket(SOCLiSocketCommandPipe *pipe, SOCLiCommandPacket *packet);

#ifdef __cplusplus
}
#endif
