#include "command_queue_read.h"
#include "session_connection_wait.h"
#include "transfer_send_states.h"
#include "data_transfer_and_relay.h"
#include "end_request_and_transfer_error.h"
#include "data_send_and_link_state.h"
#include "packet_build.h"
#include "command_handlers_and_sizes.h"

#pragma push
#pragma opt_propagation off
s32 BuildChildPacket(u8 *sendBuf) {
    struct PacketCursor writer;
    s32 dataSize;
    struct SendQueue *sendQueue;
    struct SessionCommGlobals *work;

    dataSize = GetChildDataSize(GetSessionMode());
    GetModeMaxEntry(GetSessionMode());
    if (gTransferState.mWork->mSendSplit == 0) {
        *sendBuf = 0;
    } else {
        *sendBuf = PACKET_HEADER_SPLIT;
    }
    if (GetRelayState() == RELAY_STATE_OFF) {
        WritePacketHeaderBits(sendBuf);
    }
    gTransferState.mWork->mSendSplit = 0;
    if (IsQueueEmpty(&gTransferState.mWork->mSendQueue) != 0) {
        *sendBuf |= PACKET_HEADER_NO_DATA;
        if (*sendBuf == PACKET_HEADER_NO_DATA) {
            return 0;
        }
    } else {
        work = &gTransferState;
        sendQueue = &work->mWork->mSendQueue;
        writer.mRemaining = dataSize - 1;
        writer.mCursor = sendBuf + 1;
        if (FillPacketFromQueue(sendQueue, &writer, 1) == 0) {
            gTransferState.mWork->mSendSplit = 1;
        }
        if (GetRelayState() == RELAY_STATE_ON) {
            gTransferState.mWork->mSendCount++;
            *sendBuf |= (gTransferState.mWork->mSendCount << 4) & 0xf0;
        }
    }
    return 1;
}
#pragma pop

#pragma push
#pragma opt_propagation off
void BuildParentPacket(struct ParentPacket *packet) {
    struct PacketCursor writer;
    s32 aidBits;
    struct SendQueue *queue;

    packet->mKind = PARENT_PACKET_KIND;
    if (gTransferState.mWork->mParentSendSplit == 0) {
        packet->mIsSplit = 0;
    } else {
        packet->mIsSplit = 1;
    }
    aidBits = WhGetAidBits();
    packet->mAidBitmapHigh = aidBits >> 8;
    packet->mAidBitmapLow = aidBits;
    queue = &gTransferState.mWork->mParentSendQueue;
    writer.mRemaining = 0xbb;
    writer.mCursor = packet->mData;
    if (FillPacketFromQueue(queue, &writer, 0) != 0) {
        gTransferState.mWork->mParentSendSplit = 0;
        packet->mSize = 0xbb - writer.mRemaining;
    } else {
        gTransferState.mWork->mParentSendSplit = 1;
        packet->mSize = 0xbb;
    }
}
#pragma pop
