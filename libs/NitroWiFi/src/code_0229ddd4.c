#include "types.h"
#include "code_0229dd44.h"
#include "code_0229dccc.h"
#include "code_02077e40.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02077aa0.h"
#include "code_02077c6c.h"
#include "code_0229dcac.h"
#include "code_0229ddd4.h"

s32 SOCLi_ExecCommandPacketInCtrlPipe(SOCLSocket *socket, SOCLiCommandPacket *packet) {
    return SOCLi_ExecCommandPacket(GetSocketCtrlPipe(socket), packet);
}

void SOCLi_CommandPacketHandler(void *queueArgument) {
    OSMessageQueue *queue = queueArgument;
    SOCLiCommandPacket *packet;
    u32 interruptState;
    s32 result;

    while (TRUE) {
        OS_ReadMessage(queue, (OSMessage *) &packet, 1);
        if (!packet) {
            break;
        }
        result = packet->mHandler(packet);
        interruptState = OS_DisableInterrupts();
        OS_DisableScheduler();
        OS_ReceiveMessage(queue, 0, 0);
        if (packet->mSocket) {
            packet->mSocket->mEntryResult = result;
        }
        if (packet->mResponse != 0) {
            OS_SendMessage(packet->mResponse, (void *) result, 0);
        }
        SOCLi_FreeCommandPacket(packet);
        OS_EnableScheduler();
        OS_RestoreInterrupts(interruptState);
    }
}
