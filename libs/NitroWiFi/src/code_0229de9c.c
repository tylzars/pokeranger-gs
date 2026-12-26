#include "code_0229de9c.h"
#include "code_0229ddd4.h"

void CPS_SocDup(OSThread *thread);
void CPS_SocDatagramMode(void);
void CPS_SocRegister(void *socket);
s32 SOCLi_UdpRecvCallback(void *data, u32 length, SOCLSocket *socket);
void CPS_SocUse(void);
void CPS_SetUdpCallback(ConnectionReceiveFn callback);
SOCLSocket *SOCLi_StartupSocket(SOCLSocketParam *param);
SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);

s32 SOCL_CreateSocket(SOCLSocketParam *param) {
    SOCLSocket *sockObj;
    SOCLiCommandPacket *cmdPacket;
    sockObj = SOCLi_StartupSocket(param);
    if (sockObj == NULL) {
        return -0x31;
    }
    cmdPacket = SOCLi_CreateCommandPacket(SOCLi_CreateSocketCallBack, sockObj, 1);
    SOCLi_ExecCommandPacketInCtrlPipe(sockObj, cmdPacket);
    return (s32) sockObj;
}

s32 SOCLi_CreateSocketCallBack(SOCLiCommandPacket *command) {
    SOCLSocket *sockObj;
    SOCLiSocketCommandPipe *outPipe;

    sockObj = command->mSocket;
    CPS_SocRegister(sockObj);
    outPipe = &sockObj->mSendBlock->mCommandPipe;
    switch (sockObj->mFlagMode) {
        case SOCKET_MODE_STREAM:
        case SOCKET_MODE_STREAM_READ_COMMAND:
            CPS_SocDup(&outPipe->mThread);
            CPS_SocUse();
            break;
        case SOCKET_MODE_DATAGRAM_RECEIVE:
            CPS_SocUse();
            CPS_SocDatagramMode();
            CPS_SetUdpCallback((ConnectionReceiveFn) SOCLi_UdpRecvCallback);
            break;
        case SOCKET_MODE_DATAGRAM_SEND:
            CPS_SocDatagramMode();
            break;
        case SOCKET_MODE_REGISTER_ONLY:
            break;
    }
    sockObj->mStatusFlags = SOCKET_STATUS_CREATED;
    return 0;
}
