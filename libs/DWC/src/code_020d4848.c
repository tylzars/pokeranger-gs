#include "types.h"
#include "code_020d215c.h"
#include "code_020d2510.h"
#include "code_020d2c04.h"
#include "code_020d2f00.h"
#include "code_020d37dc.h"
#include "code_020d5344.h"
#include "code_020d5d4c.h"
#include "code_020d4848.h"

u32 GetModeMaxEntry(u16 a0);

#pragma push
#pragma opt_propagation off
s32 BuildChildPacket(u8 *sendBuf) {
    struct PacketCursor v1;
    s32 dataSize;
    struct SendQueue *v3;
    struct SessionCommGlobals *work;

    dataSize = GetChildDataSize(GetSessionMode());
    GetModeMaxEntry(GetSessionMode());
    if (gTransferState.mWork->mSendSplit == 0) {
        *sendBuf = 0;
    } else {
        *sendBuf = 1;
    }
    if (GetRelayState() == 0) {
        WritePacketHeaderBits(sendBuf);
    }
    gTransferState.mWork->mSendSplit = 0;
    if (IsQueueEmpty(&gTransferState.mWork->mSendQueue) != 0) {
        *sendBuf |= 2;
        if (*sendBuf == 2) {
            return 0;
        }
    } else {
        work = &gTransferState;
        v3 = &work->mWork->mSendQueue;
        v1.mRemaining = dataSize - 1;
        v1.mCursor = sendBuf + 1;
        if (FillPacketFromQueue(v3, &v1, 1) == 0) {
            gTransferState.mWork->mSendSplit = 1;
        }
        if (GetRelayState() == 1) {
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
    struct PacketCursor v1;
    s32 aidBits;
    struct SendQueue *queue;

    packet->mKind = 0xb;
    if (gTransferState.mWork->mParentSendSplit == 0) {
        packet->mIsSplit = 0;
    } else {
        packet->mIsSplit = 1;
    }
    aidBits = WhGetAidBits();
    packet->mAidBitmapHigh = aidBits >> 8;
    packet->mAidBitmapLow = aidBits;
    queue = &gTransferState.mWork->mParentSendQueue;
    v1.mRemaining = 0xbb;
    v1.mCursor = packet->mData;
    if (FillPacketFromQueue(queue, &v1, 0) != 0) {
        gTransferState.mWork->mParentSendSplit = 0;
        packet->mSize = 0xbb - v1.mRemaining;
    } else {
        gTransferState.mWork->mParentSendSplit = 1;
        packet->mSize = 0xbb;
    }
}
#pragma pop
