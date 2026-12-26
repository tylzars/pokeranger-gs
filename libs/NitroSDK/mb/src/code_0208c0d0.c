#include "code_0208c0d0.h"
#include "code_02079d64.h"

extern struct PieceState data_020cf544;

u8 *MBi_SetRecvBufferFromChild(u8 *a0, struct ChildMessage *a1, u32 a2) {
    u8 *v1;

    a1->mKind = a0[0];
    switch (a1->mKind) {
        case 7:
            if (IsGetAllRequestData(a2) != 0) {
                return data_020cf544.mPieceBuffer->mDataBuf + (a2 - 1) * 32;
            }
            a1->mUnk_02_b = a0[1];
            if (a1->mUnk_02_b > data_020cf544.mPieceCount) {
                return 0;
            }
            MI_CpuCopy8(a0 + 2, a1->mPieceData, data_020cf544.mPieceSize);
            v1 = MBi_ReceiveRequestDataPiece(a1, a2);
            break;
        case 8:
            v1 = a0 + 3;
            a1->mPieceRequest = a0[1];
            a1->mPieceRequest = a1->mPieceRequest | ((a0[2] << 8) & 0xff00);
            break;
        case 9:
            v1 = a0 + 3;
            a1->mPieceRequest = a0[1];
            a1->mPieceRequest = a1->mPieceRequest | ((a0[2] << 8) & 0xff00);
            MI_CpuCopy8(v1, a1->mData, data_020cf544.mPieceSize);
            v1 += data_020cf544.mPieceSize;
            break;
        default:
            return 0;
    }
    return v1;
}

u8 *MBi_ReceiveRequestDataPiece(struct ChildMessage *a0, s32 a1) {
    u8 v1;
    s32 v2;

    if (data_020cf544.mPieceBuffer == 0) {
        return 0;
    }
    v1 = a0->mUnk_02_b;
    if (v1 > data_020cf544.mPieceCount) {
        return 0;
    }
    v2 = a1 - 1;
    MI_CpuCopy8(a0->mPieceData, data_020cf544.mPieceBuffer->mDataBuf + v2 * 32 + v1 * data_020cf544.mPieceSize,
                data_020cf544.mPieceSize);
    data_020cf544.mPieceBuffer->mDataBmp[v2] |= 1 << v1;
    if (IsGetAllRequestData(a1) != 0) {
        return data_020cf544.mPieceBuffer->mDataBuf + v2 * 32;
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
