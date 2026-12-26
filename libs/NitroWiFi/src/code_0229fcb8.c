#include "code_0229fcb8.h"
#include "code_0229f740.h"
#include "code_0229de9c.h"

s32 SOCL_Connect(SOCLSocket *socket, u16 remotePort, u32 peerAddr);
s32 SOCL_Bind(SOCLSocket *socket, u16 ownPort);
SOCLSocket *SOCLiSocketList;
SOCLSocket *SOCLiSocketListTrash;
SOCLSocketParam gUdpSendSocketParam = {2, 0, 0, 0, 0x5ea, 0, 0, 0x6eb, 0, {0, 0, 0}, {0x800, 0xd, 0x20}};
SOCLSocketParam SOCLSocketParamTCP = {
    SOCKET_MODE_STREAM, 1, 0, 0, 0x466, 0, 0, 0x861, 0, {0x800, 0xc, 0x20}, {0x800, 0xd, 0x20},
};
SOCLSocketParam SOCLSocketParamUDP = {
    SOCKET_MODE_DATAGRAM_RECEIVE, 1, 0x5c0, 1, 0, 0, 0, 0, 0x800, {0x800, 0xc, 0x20}, {0, 0, 0},
};
s32 SOCL_CreateSocket(SOCLSocketParam *param);
SOCLSocket **SOCLi_SocketGetNextPtr(SOCLSocket **head, SOCLSocket *node);

BOOL SOCL_SocketIsInvalid(SOCLSocket *socket) {
    if ((s32) socket <= 0 || SOCLi_SocketGetNextPtr(&SOCLiSocketList, socket) == NULL) {
        return TRUE;
    }
    return FALSE;
}

BOOL SOCL_SocketIsInTrash(SOCLSocket *node) {
    if (SOCLi_SocketGetNextPtr(&SOCLiSocketListTrash, node) != NULL) {
        return TRUE;
    }
    return FALSE;
}

s32 SOC_Socket(s32 protocolFamily, s32 socketType, s32 protocol) {
    if (socketType == 1) {
        return SOCL_CreateSocket(&SOCLSocketParamTCP);
    }
    return SOCL_CreateSocket(&SOCLSocketParamUDP);
}

s32 SOC_Bind(s32 socket, const void *sockAddr) {
    const SOCSockAddrIn *addr = sockAddr;
    u16 localPort = ((addr->mPort >> 8) & 0xff) | ((addr->mPort << 8) & 0xff00);
    return SOCL_Bind((SOCLSocket *) socket, localPort);
}

s32 SOC_Connect(SOCLSocket *socket, SOCSockAddrIn *sockAddr) {
    u32 networkAddress = sockAddr->mAddr;
    u16 port = ((sockAddr->mPort >> 8) & 0xff) | ((sockAddr->mPort << 8) & 0xff00);
    u32 hostAddress =
        ((networkAddress << 24) & 0xff000000) |
        (((networkAddress << 8) & 0xff0000) | (((networkAddress >> 24) & 0xff) | ((networkAddress >> 8) & 0xff00)));
    return SOCL_Connect(socket, port, hostAddress);
}
