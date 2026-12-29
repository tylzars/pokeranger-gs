#include "command_packet.h"
#include "os.h"

void SOCLi_FreeCommandPacket(SOCLiCommandPacket *packet) {
    if (packet != NULL) {
        OS_SendMessage(&SOCLiCommandPacketQueue, packet, 0);
    }
}
