#pragma once

#include "types.h"
#include "code_020846d0.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"

#ifdef __cplusplus
extern "C" {
#endif

SOCLiSocketCommandPipe *GetSocketCtrlPipe(SOCLSocket *a0);
s32 SOCLi_SendCommandPacket(SOCLiSocketCommandPipe *a0, SOCLiCommandPacket *a1);

#ifdef __cplusplus
}
#endif
