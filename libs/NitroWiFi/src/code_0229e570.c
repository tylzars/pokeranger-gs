#include "code_0229e570.h"

s32 SOCLi_ConsumeBuffer(SOCLSocket *socket);
s32 func_ov004_0229e60c(SOCLSocket *socket, void *buffer, s32 length, u16 *remotePort, u32 *peerAddr, s32 isBlocking);
s32 func_ov004_0229ea30(SOCLSocket *socket, void *buffer, s32 length, u16 *remotePort, u32 *peerAddr, s32 isBlocking);

s32 SOCLi_ReadAndConsumeBuffer(SOCLSocket *socket, void *buffer, s32 length, u16 *remotePort, u32 *remoteIp,
                               s32 isBlocking, s32 flags) {
    SOCLiSocketRecvCommandPipe *inPipe = socket->mReceiveBlock;
    s32 savedNoConsume;
    s32 result;
    BOOL isPeek;
    if ((flags & 2) != 0 && inPipe != NULL) {
        isPeek = TRUE;
    } else {
        isPeek = FALSE;
    }
    if (isPeek != FALSE) {
        savedNoConsume = inPipe->mNoConsume;
        inPipe->mNoConsume = 1;
    }
    if (socket->mFlagMode == SOCKET_MODE_DATAGRAM_RECEIVE) {
        result = func_ov004_0229ea30(socket, buffer, length, remotePort, remoteIp, isBlocking);
    } else {
        result = func_ov004_0229e60c(socket, buffer, length, remotePort, remoteIp, isBlocking);
        if (result >= 0) {
            SOCLi_ConsumeBuffer(socket);
        }
    }
    if (isPeek != FALSE) {
        inPipe->mNoConsume = savedNoConsume;
    }
    return result;
}
