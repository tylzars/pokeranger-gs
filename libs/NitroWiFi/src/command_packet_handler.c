#include "command_packet_exec_call.h"
#include "command_packet_send.h"
#include "reentrant_thread_mutex.h"
#include "processor_interrupt_flags_and_halt.h"
#include "scheduler_enable_and_destructor.h"
#include "blocking_message_queue.h"
#include "command_packet_free.h"
#include "command_packet_handler.h"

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
