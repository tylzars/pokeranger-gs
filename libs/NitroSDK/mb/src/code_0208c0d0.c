#include "code_0208c0d0.h"
#include "code_02079d64.h"

extern struct PieceState data_020cf544;

u8 *MBi_SetRecvBufferFromChild(u8 *bytes, struct ChildMessage *message, u32 child) {
    u8 *result;

    message->mKind = bytes[0];
    switch (message->mKind) {
        case 7:
            if (IsGetAllRequestData(child) != 0) {
                return data_020cf544.mPieceBuffer->mDataBuf + (child - 1) * 32;
            }
            message->mUnk_02_b = bytes[1];
            if (message->mUnk_02_b > data_020cf544.mPieceCount) {
                return 0;
            }
            MI_CpuCopy8(bytes + 2, message->mPieceData, data_020cf544.mPieceSize);
            result = MBi_ReceiveRequestDataPiece(message, child);
            break;
        case 8:
            result = bytes + 3;
            message->mPieceRequest = bytes[1];
            message->mPieceRequest = message->mPieceRequest | ((bytes[2] << 8) & 0xff00);
            break;
        case 9:
            result = bytes + 3;
            message->mPieceRequest = bytes[1];
            message->mPieceRequest = message->mPieceRequest | ((bytes[2] << 8) & 0xff00);
            MI_CpuCopy8(result, message->mData, data_020cf544.mPieceSize);
            result += data_020cf544.mPieceSize;
            break;
        default:
            return 0;
    }
    return result;
}

u8 *MBi_ReceiveRequestDataPiece(struct ChildMessage *message, s32 child) {
    u8 pieceIndex;
    s32 childIndex;

    if (data_020cf544.mPieceBuffer == 0) {
        return 0;
    }
    pieceIndex = message->mUnk_02_b;
    if (pieceIndex > data_020cf544.mPieceCount) {
        return 0;
    }
    childIndex = child - 1;
    MI_CpuCopy8(message->mPieceData, data_020cf544.mPieceBuffer->mDataBuf + childIndex * 32 + pieceIndex * data_020cf544.mPieceSize,
                data_020cf544.mPieceSize);
    data_020cf544.mPieceBuffer->mDataBmp[childIndex] |= 1 << pieceIndex;
    if (IsGetAllRequestData(child) != 0) {
        return data_020cf544.mPieceBuffer->mDataBuf + childIndex * 32;
    }
    return 0;
}

s32 IsGetAllRequestData(s32 child) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;

    {
        u16 i;
        for (i = 0; i < data_020cf544.mPieceCount; i++) {
            if ((data_020cf544.mPieceBuffer->mDataBmp[child - 1] & (1 << i)) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
