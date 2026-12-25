#include "code_0229dcac.h"
#include "code_02077c6c.h"

extern OSMessageQueue SOCLiCommandPacketQueue;

void SOCLi_FreeCommandPacket(SOCLiCommandPacket *packet) {
    if (packet != NULL) {
        OS_SendMessage(&SOCLiCommandPacketQueue, packet, 0);
    }
}
