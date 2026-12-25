#include "code_0229e998.h"
#include "code_0229ddb4.h"
#include "code_0229e9e4.h"

SOCLiCommandPacket *func_ov004_0229dc6c(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);

s32 SOCLi_ConsumeBuffer(SOCLSocket *socket) {
    SOCLiSocketRecvCommandPipe *inPipe = socket->mReceiveBlock;
    SOCLiCommandPacket *cmdPacket;
    if (inPipe->mConsumed < inPipe->mConsumedMin) {
        return 0;
    }
    cmdPacket = func_ov004_0229dc6c((s32(*)(SOCLiCommandPacket *)) func_ov004_0229e9e4, socket, 0);
    if (cmdPacket == NULL) {
        return -0x21;
    }
    return SOCLi_ExecCommandPacketInRecvPipe(socket, cmdPacket);
}
