#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "code_02274d3c_types.h"
#include "code_0229db68.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_BindCallBack(SOCLiCommandPacket *packet);
s32 SOCL_ReadFrom(SOCLSocket *socketHandle, void *buffer, unsigned int length, u16 *remotePort, u32 *peerAddr,
                  unsigned int flags);

#ifdef __cplusplus
}
#endif
