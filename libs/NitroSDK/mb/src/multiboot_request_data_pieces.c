#include "multiboot_request_data_pieces.h"
#include "cpu_byte_fill_copy.h"
#include "multiboot_task_set_and_piece_buffers.h"

u8 *MBi_SetRecvBufferFromChild(u8 *bytes, struct ChildMessage *message, u32 child) {
    u8 *result;

    message->mKind = bytes[0];
    switch (message->mKind) {
        case MULTIBOOT_CHILD_MESSAGE_FILE_REQUEST:
            if (IsGetAllRequestData(child) != 0) {
                return gPieceState.mPieceBuffer->mDataBuf + (child - 1) * 32;
            }
            message->mPieceIndex = bytes[1];
            if (message->mPieceIndex > gPieceState.mPieceCount) {
                return 0;
            }
            MI_CpuCopy8(bytes + 2, message->mPieceData, gPieceState.mPieceSize);
            result = MBi_ReceiveRequestDataPiece(message, child);
            break;
        case MULTIBOOT_CHILD_MESSAGE_READY:
            result = bytes + 3;
            message->mPieceRequest = bytes[1];
            message->mPieceRequest = message->mPieceRequest | ((bytes[2] << 8) & 0xff00);
            break;
        case MULTIBOOT_CHILD_MESSAGE_CONTINUE:
            result = bytes + 3;
            message->mPieceRequest = bytes[1];
            message->mPieceRequest = message->mPieceRequest | ((bytes[2] << 8) & 0xff00);
            MI_CpuCopy8(result, message->mData, gPieceState.mPieceSize);
            result += gPieceState.mPieceSize;
            break;
        default:
            return 0;
    }
    return result;
}

u8 *MBi_ReceiveRequestDataPiece(struct ChildMessage *message, s32 child) {
    u8 pieceIndex;
    s32 childIndex;

    if (gPieceState.mPieceBuffer == 0) {
        return 0;
    }
    pieceIndex = message->mPieceIndex;
    if (pieceIndex > gPieceState.mPieceCount) {
        return 0;
    }
    childIndex = child - 1;
    MI_CpuCopy8(message->mPieceData,
                gPieceState.mPieceBuffer->mDataBuf + childIndex * 32 + pieceIndex * gPieceState.mPieceSize,
                gPieceState.mPieceSize);
    gPieceState.mPieceBuffer->mDataBmp[childIndex] |= 1 << pieceIndex;
    if (IsGetAllRequestData(child) != 0) {
        return gPieceState.mPieceBuffer->mDataBuf + childIndex * 32;
    }
    return 0;
}

s32 IsGetAllRequestData(s32 child) {
    s32 unusedFirst;
    s32 unusedSecond;
    s32 unusedThird;
    u32 unusedFourth;

    {
        u16 i;
        for (i = 0; i < gPieceState.mPieceCount; i++) {
            if ((gPieceState.mPieceBuffer->mDataBmp[child - 1] & (1 << i)) == 0) {
                return 0;
            }
        }
    }
    return 1;
}
