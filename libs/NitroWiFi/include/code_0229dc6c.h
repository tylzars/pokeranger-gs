#pragma once

#include "types.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"

#ifdef __cplusplus
extern "C" {
#endif

SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);

#ifdef __cplusplus
}
#endif
