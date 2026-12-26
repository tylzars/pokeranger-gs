#include "code_0229e1f4.h"

s32 SOCLi_ExecCommandPacketInRecvPipe(SOCLSocket *socket, SOCLiCommandPacket *packet);
s32 SOCLi_BindCallBack(SOCLiCommandPacket *packet);
SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);
BOOL SOCL_SocketIsInvalid(SOCLSocket *socket);
u32 SOCLiResultCodeInConnecting = -26;

s32 SOCL_Bind(SOCLSocket *socket, u16 ownPort) {
    BOOL isCreated;
    if (SOCL_SocketIsInvalid(socket) != 0) {
        return -28;
    }
    isCreated = FALSE;
    if (socket != NULL) {
        isCreated = (socket->mStatusFlags & SOCKET_STATUS_CREATED) != 0;
    }
    if (isCreated == FALSE) {
        return -39;
    }
    if (socket->mStatusFlags & SOCKET_STATUS_CONNECTING) {
        return -7;
    }
    socket->mLocalPort = ownPort;
    if (socket->mFlagMode == SOCKET_MODE_DATAGRAM_RECEIVE) {
        return SOCLi_ExecBindCommand(socket);
    }
    return 0;
}

s32 SOCL_Connect(SOCLSocket *socket, u16 remotePort, u32 peerAddr) {
    s32 result;
    BOOL condition;
    volatile SOCLSocket *volatileSocket = socket;

    if (SOCL_SocketIsInvalid(socket) != 0 || (volatileSocket->mStatusFlags & SOCKET_STATUS_CLOSING)) {
        return -28;
    }
    condition = FALSE;
    if (socket != NULL) {
        condition = (socket->mStatusFlags & SOCKET_STATUS_CREATED) != 0;
    }
    if (condition == FALSE) {
        return -39;
    }
    condition = TRUE;
    if (socket->mFlagMode != SOCKET_MODE_STREAM && socket->mFlagMode != SOCKET_MODE_STREAM_READ_COMMAND) {
        condition = FALSE;
    }
    if (condition != FALSE) {
        if (volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECTED) {
            if (socket->mFlagBlock == 1) {
                return -30;
            }
            return 0;
        }
        if (volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECTING) {
            if (volatileSocket->mStatusFlags & SOCKET_STATUS_CONNECT_FAILED) {
                return socket->mEntryResult;
            }
            return SOCLiResultCodeInConnecting;
        }
        socket->mRemotePort = remotePort;
        socket->mRemoteIp = peerAddr;
        result = SOCLi_ExecBindCommand(socket);
        if (socket->mFlagBlock == 1) {
            return result;
        }
        return -26;
    }
    socket->mRemotePort = remotePort;
    socket->mRemoteIp = peerAddr;
    return 0;
}

s32 SOCLi_ExecBindCommand(SOCLSocket *socket) {
    SOCLiCommandPacket *cmdPacket;

    cmdPacket = SOCLi_CreateCommandPacket(SOCLi_BindCallBack, socket, socket->mFlagBlock);
    if (cmdPacket == NULL) {
        return -33;
    }
    cmdPacket->mLocalPort = socket->mLocalPort;
    cmdPacket->mRemotePort = socket->mRemotePort;
    cmdPacket->mRemoteIp = socket->mRemoteIp;
    socket->mStatusFlags |= SOCKET_STATUS_CONNECTING;
    return SOCLi_ExecCommandPacketInRecvPipe(socket, cmdPacket);
}
