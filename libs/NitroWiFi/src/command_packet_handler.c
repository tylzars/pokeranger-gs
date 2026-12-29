#include "command_packet.h"
#include "os.h"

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
