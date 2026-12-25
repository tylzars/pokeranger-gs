#pragma once

#include "types.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"
#include "code_0229ec88.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_ShutdownCallBack(SOCLiCommandPacket *command);
BOOL SOCL_IsClosed(SOCLSocket *socket);

#ifdef __cplusplus
}
#endif
