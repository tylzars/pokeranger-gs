#include "code_0229e9f4.h"
#include "processor_interrupt_flags_and_halt.h"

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
