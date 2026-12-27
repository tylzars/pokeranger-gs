#pragma once

#include "types.h"
#include "code_02068e10.h"
#include "code_02274d3c_types.h"
#include "code_0229de9c.h"
#include "code_0229e1f4.h"

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCL_WriteTo(u32 socketHandle, void *buffer, u32 length, u16 remotePort, u32 peerAddr, u32 flags);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_WriteBuffer(SOCLSocket *socket, u8 *buffer, s32 length, u16 remotePort, u32 peerAddr, s32 isBlocking);

#ifdef __cplusplus
}
#endif

#ifdef __cplusplus
extern "C" {
#endif

s32 SOCLi_GetWriteBufferFreeSize(SOCLSocket *socket);
s32 SOCLi_AllocWriteBuffer(SOCLSocket *socket, s32 maxSize, s32 lowestSize, u32 *ringInPtr, s32 isBlocking);
s32 SOCLi_WriteCallBack(SOCLiCommandPacket *packet);

#ifdef __cplusplus
}
#endif
