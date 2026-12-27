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
    s32 v2;
    struct SendQueue *v3;
    struct SessionCommGlobals *work;

    v2 = GetChildDataSize(GetSessionMode());
    GetModeMaxEntry(GetSessionMode());
    if (data_ov027_020eaca8.mWork->mSendSplit == 0) {
        *sendBuf = 0;
    } else {
        *sendBuf = 1;
    }
    if (GetRelayState() == 0) {
        WritePacketHeaderBits(sendBuf);
    }
    data_ov027_020eaca8.mWork->mSendSplit = 0;
    if (IsQueueEmpty(&data_ov027_020eaca8.mWork->mSendQueue) != 0) {
        *sendBuf |= 2;
        if (*sendBuf == 2) {
            return 0;
        }
    } else {
        work = &data_ov027_020eaca8;
        v3 = &work->mWork->mSendQueue;
        v1.mRemaining = v2 - 1;
        v1.mCursor = sendBuf + 1;
        if (FillPacketFromQueue(v3, &v1, 1) == 0) {
            data_ov027_020eaca8.mWork->mSendSplit = 1;
        }
        if (GetRelayState() == 1) {
            data_ov027_020eaca8.mWork->mSendCount++;
            *sendBuf |= (data_ov027_020eaca8.mWork->mSendCount << 4) & 0xf0;
        }
    }
    return 1;
}
#pragma pop

#pragma push
#pragma opt_propagation off
void BuildParentPacket(struct ParentPacket *packet) {
    struct PacketCursor v1;
    s32 v2;
    struct SendQueue *v3;

    packet->mKind = 0xb;
    if (data_ov027_020eaca8.mWork->mParentSendSplit == 0) {
        packet->mIsSplit = 0;
    } else {
        packet->mIsSplit = 1;
    }
    v2 = WhGetAidBits();
    packet->mAidBitmapHigh = v2 >> 8;
    packet->mAidBitmapLow = v2;
    v3 = &data_ov027_020eaca8.mWork->mParentSendQueue;
    v1.mRemaining = 0xbb;
    v1.mCursor = packet->mData;
    if (FillPacketFromQueue(v3, &v1, 0) != 0) {
        data_ov027_020eaca8.mWork->mParentSendSplit = 0;
        packet->mSize = 0xbb - v1.mRemaining;
    } else {
        data_ov027_020eaca8.mWork->mParentSendSplit = 1;
        packet->mSize = 0xbb;
    }
}
#pragma pop
