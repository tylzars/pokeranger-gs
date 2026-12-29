#include "command_packet_free.h"
#include "blocking_message_queue.h"

void SOCLi_FreeCommandPacket(SOCLiCommandPacket *packet) {
    if (packet != NULL) {
        OS_SendMessage(&SOCLiCommandPacketQueue, packet, 0);
    }
}
