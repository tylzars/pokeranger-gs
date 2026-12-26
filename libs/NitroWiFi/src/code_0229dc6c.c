#include "code_0229dc6c.h"
#include "code_0229db68.h"

SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag) {
    SOCLiCommandPacket *packet;

    packet = SOCLi_AllocCommandPacket(flag);
    if (!packet) {
        return packet;
    }
    packet->mHandler = handler;
    packet->mSocket = socket;
    packet->mResponse = 0;
    packet->mFlagMode = socket->mFlagMode;
    packet->mFlagBlock = flag;
    return packet;
}
