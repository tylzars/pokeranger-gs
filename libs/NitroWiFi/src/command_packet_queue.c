#include "command_packet_queue.h"
#include "blocking_message_queue.h"
#include "command_packet_free.h"
#include "linked_list_add_remove_and_walk.h"

OSMessageQueue SOCLiCommandPacketQueue;
void *SOCLiCommandPackets;

s32 SOCLi_StartupCommandPacketQueue(s32 count) {
    s32 queueBytes;
    void **messages;
    SOCLiCommandPacket *packet;
    s32 packetBytes;

    queueBytes = (count * 4 + 3) & ~3;
    packetBytes = (count * 0x2c + 3) & ~3;
    messages = SOCLiConfigPtr->mAlloc(packetBytes + queueBytes);
    if (messages == NULL) {
        return -1;
    }
    OS_InitMessageQueue(&SOCLiCommandPacketQueue, messages, count);
    packet = OFFSET_PTR(SOCLiCommandPacket, messages, queueBytes);
    if (count > 0) {
        do {
            SOCLi_FreeCommandPacket(packet);
            packet++;
            count--;
        } while (count > 0);
    }
    SOCLiCommandPackets = messages;
    return 0;
}

s32 SOCLi_CleanupCommandPacketQueue(void) {
    if (SOCLiCommandPacketQueue.usedCount < SOCLiCommandPacketQueue.msgCount) {
        return -1;
    }
    SOCLiConfigPtr->mFree(SOCLiCommandPackets);
    SOCLiCommandPackets = NULL;
    return 0;
}

SOCLiCommandPacket *SOCLi_AllocCommandPacket(s32 flag) {
    int received;
    SOCLiCommandPacket *packet[1];
    received = OS_ReceiveMessage(&SOCLiCommandPacketQueue, (void **) packet, flag);
    if (received != 0) {
        return packet[0];
    }
    return NULL;
}
