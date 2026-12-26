#include "code_0229e998.h"
#include "code_0229ddb4.h"
#include "types.h"
#include "processor_interrupt_flags_and_halt.h"

SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);

s32 SOCLi_ConsumeBuffer(SOCLSocket *socket) {
    SOCLiSocketRecvCommandPipe *inPipe = socket->mReceiveBlock;
    SOCLiCommandPacket *cmdPacket;
    if (inPipe->mConsumed < inPipe->mConsumedMin) {
        return 0;
    }
    cmdPacket = SOCLi_CreateCommandPacket((s32(*)(SOCLiCommandPacket *)) SOCLi_ConsumeCallBack, socket, 0);
    if (cmdPacket == NULL) {
        return -0x21;
    }
    return SOCLi_ExecCommandPacketInRecvPipe(socket, cmdPacket);
}

struct Unkov004_0229e9e4 {
    /* 00 */ u8 pad_00[0x4];
    /* 04 */ struct Unkov004_022f2bfc *mUnk_04;
};

s32 SOCLi_ConsumeCallBack(struct Unkov004_0229e9e4 *a0) {
    return SOCLi_ConsumeCPSBuffer((SOCLSocket *) a0->mUnk_04);
}

void CPS_SocConsume(u32 length);

s32 SOCLi_ConsumeCPSBuffer(SOCLSocket *socket) {
    SOCLiSocketRecvCommandPipe *inPipe = socket->mReceiveBlock;
    u32 interruptState = OS_DisableInterrupts();
    s32 used = inPipe->mConsumed;
    if (used != 0) {
        inPipe->mConsumed = 0;
        CPS_SocConsume(used);
    }
    OS_RestoreInterrupts(interruptState);
    return used;
}
