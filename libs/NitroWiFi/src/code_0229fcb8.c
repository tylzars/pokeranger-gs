#include "code_0229fcb8.h"

s32 SOCL_Connect(SOCLSocket *socket, u16 remotePort, u32 peerAddr);
s32 SOCL_Bind(SOCLSocket *socket, u16 ownPort);
extern SOCLSocketParam SOCLSocketParamUDP;
s32 SOCL_CreateSocket(SOCLSocketParam *param);
extern SOCLSocketParam SOCLSocketParamTCP;
extern SOCLSocket *SOCLiSocketListTrash;
SOCLSocket **SOCLi_SocketGetNextPtr(SOCLSocket **head, SOCLSocket *node);
extern SOCLSocket *SOCLiSocketList;

BOOL SOCL_SocketIsInvalid(SOCLSocket *socket) {
    if ((s32) socket <= 0 || SOCLi_SocketGetNextPtr(&SOCLiSocketList, socket) == NULL) {
        return 1;
    }
    return 0;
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
