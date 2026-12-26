#include "code_0229e998.h"
#include "code_0229ddb4.h"
#include "types.h"
#include "processor_interrupt_flags_and_halt.h"

SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);

s32 SOCLi_ConsumeBuffer(SOCLSocket *socket) {
    SOCLiSocketRecvCommandPipe *inPipe;
    s32 consumedMin;
    s32 consumed;
    SOCLiCommandPacket *cmdPacket;

    inPipe = socket->mReceiveBlock;
    consumedMin = inPipe->mConsumedMin;
    consumed = inPipe->mConsumed;
    if (consumed < consumedMin) {
        return 0;
    }
    cmdPacket = SOCLi_CreateCommandPacket((SOCLiCommandHandler) SOCLi_ConsumeCallBack, socket, 0);
    if (!cmdPacket) {
        return -0x21;
    }
    return SOCLi_ExecCommandPacketInRecvPipe(socket, cmdPacket);
}

struct Unkov004_0229e9e4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov004_022f2bfc *mUnk_04;
};

void SOCLi_ConsumeCallBack(SOCLiCommandPacket *command) {
    SOCLi_ConsumeCPSBuffer(command->mSocket);
}

void CPS_SocConsume(u32 length);

s32 SOCLi_ConsumeCPSBuffer(SOCLSocket *socket) {
    SOCLiSocketRecvCommandPipe *inPipe;
    OSIntrMode interruptState;
    s32 consumed;

    inPipe = socket->mReceiveBlock;
    interruptState = OS_DisableInterrupts();
    consumed = inPipe->mConsumed;
    if (consumed != 0) {
        inPipe->mConsumed = 0;
        CPS_SocConsume(consumed);
    }
    OS_RestoreInterrupts(interruptState);
    return consumed;
}
