#include "socket_create.h"
#include "command_packet_handler.h"
#include "tcp_ip_stack.h"
#include "udp_read_buffer.h"
#include "socket_startup.h"
#include "command_packet_create.h"

s32 SOCL_CreateSocket(SOCLSocketParam *param) {
    SOCLSocket *sockObj;
    SOCLiCommandPacket *cmdPacket;
    sockObj = SOCLi_StartupSocket(param);
    if (sockObj == NULL) {
        return -0x31;
    }
    cmdPacket = SOCLi_CreateCommandPacket(SOCLi_CreateSocketCallBack, sockObj, SOCKET_COMMAND_WAIT_REPLY);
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
