#include "code_0229db68.h"
#include "code_02077c2c.h"
#include "code_02077c6c.h"

extern OSMessageQueue SOCLiCommandPacketQueue;
extern void *SOCLiCommandPackets;
extern struct SOCLConfig *SOCLiConfigPtr;
void SOCLi_FreeCommandPacket(SOCLiCommandPacket *packet);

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
    if (((struct Unk0229db68 *) &SOCLiCommandPackets)->mUnk_04.usedCount <
        ((struct Unk0229db68 *) &SOCLiCommandPackets)->mUnk_04.msgCount) {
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
