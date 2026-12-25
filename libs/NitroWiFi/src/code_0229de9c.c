#include "code_0229de9c.h"

void CPS_SocDup(OSThread *thread);
void CPS_SocDatagramMode(void);
void CPS_SocRegister(void *socket);
s32 func_ov004_0229eb74(void *data, u32 length, SOCLSocket *socket);
void CPS_SocUse(void);
void CPS_SetUdpCallback(ConnectionReceiveFn callback);
SOCLSocket *func_ov004_0229df4c(SOCLSocketParam *param);
s32 func_ov004_0229ddd4(SOCLSocket *socket, SOCLiCommandPacket *packet);
SOCLiCommandPacket *func_ov004_0229dc6c(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);

s32 SOCL_CreateSocket(SOCLSocketParam *param) {
    SOCLSocket *sockObj;
    SOCLiCommandPacket *cmdPacket;
    sockObj = func_ov004_0229df4c(param);
    if (sockObj == NULL) {
        return -0x31;
    }
    cmdPacket = func_ov004_0229dc6c(SOCLi_CreateSocketCallBack, sockObj, 1);
    func_ov004_0229ddd4(sockObj, cmdPacket);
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
            CPS_SetUdpCallback((ConnectionReceiveFn) func_ov004_0229eb74);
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
