#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "code_0206ef2c.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"
#include "code_0229de9c.h"
#include "code_0229e1f4.h"
#include "code_0229ec88.h"

#define SOCKET_STATUS_TRASHED 0x0020

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_CloseCallBack(SOCLiCommandPacket *command);
void SOCLi_CleanupSocket(SOCLSocket *socket);

#ifdef __cplusplus
}
#endif
