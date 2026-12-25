#include "code_022a25cc.h"
#include "code_020776b4.h"
#include "code_02079d64.h"
#include "code_022a1f1c.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_022a2244.h"

void func_0207781c(void);

void func_ov004_022a25cc(IpHeader *v1, TcpHeader *v2, u32 v3) {
    CPSSoc *v4;

    v4 = find_socket(v1, v2);
    if (v4 == NULL || v4->mState != SOCKET_STATE_SYN_SENT) {
        func_ov004_022a2244((struct Unkov004_022a24f4_3 *) v1, (struct Unkov004_022a24f4B *) v2, v3, 0);
        return;
    }
    func_0207781c();
    v4->mAckNo = (((u16) ((v2->mSeqNoHigh >> 8) | (v2->mSeqNoHigh << 8)) << 16) |
                  (u16) ((v2->mSeqNoLow >> 8) | (v2->mSeqNoLow << 8))) +
                 1;
    v4->mRemoteAckNo = ((u16) ((v2->mAckNoHigh >> 8) | (v2->mAckNoHigh << 8)) << 16) |
                       (u16) ((v2->mAckNoLow >> 8) | (v2->mAckNoLow << 8));
    v4->mRemoteWin = (v2->mWindow >> 8) | (v2->mWindow << 8);
    parse_mss(v2, v4);
    tcp_send_ack(v4, 0);
    v4->mState = SOCKET_STATE_ESTABLISHED;
    if (v4->mBlockType == SOCKET_BLOCK_CONNECT) {
        v4->mBlockType = SOCKET_BLOCK_NONE;
        OS_WakeupThreadDirect(v4->mThread);
    }
}

void func_ov004_022a26c4(IpHeader *v1, TcpHeader *v2, u32 v3) {
    CPSSoc *v4;
    u32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    u32 v10;

    v4 = find_socket(v1, v2);
    if (v4 == NULL) {
        func_ov004_022a2244((struct Unkov004_022a24f4_3 *) v1, (struct Unkov004_022a24f4B *) v2, v3, 0);
        return;
    }
    v7 = v2->mAckNoLow;
    v6 = ((u16) ((v2->mAckNoHigh >> 8) | (v2->mAckNoHigh << 8)) << 16) | (u16) ((v7 >> 8) | (v7 << 8));
    v5 = v2->mFlags;
    if ((s32) (v6 - v4->mRemoteAckNo) > 0) {
        v4->mRemoteAckNo = v6;
    }
    v8 = v2->mSeqNoLow;
    v6 = ((u16) ((v2->mSeqNoHigh >> 8) | (v2->mSeqNoHigh << 8)) << 16) | (u16) ((v8 >> 8) | (v8 << 8));
    if (v4->mState == SOCKET_STATE_ESTABLISHED && v4->mAckNo != v6) {
        tcp_send_ack(v4, 0);
        return;
    }
    v4->mRemoteWin = (v2->mWindow >> 8) | (v2->mWindow << 8);
    switch (v4->mState) {
        case SOCKET_STATE_CLOSED:
        case SOCKET_STATE_SYN_SENT:
            ((s32(*)()) func_ov004_022a2244)(v1, v2, v3, 0);
            break;
        case SOCKET_STATE_SYN_RECEIVED:
            v4->mState = SOCKET_STATE_ESTABLISHED;
            if (v4->mBlockType == SOCKET_BLOCK_CONNECT) {
                v4->mBlockType = SOCKET_BLOCK_NONE;
                OS_WakeupThreadDirect(v4->mThread);
            }
            if (v3 == 0) {
                break;
            }
        case SOCKET_STATE_ESTABLISHED:
            v4->mAckrcvd++;
            v9 = v4->mReceiveBuffer.mSize - v4->mReceiveBufferLength;
            if (v3 > v9) {
                v3 = v9;
                v6 = 0;
            } else {
                v6 = 1;
            }
            if (v3 != 0) {
                v10 = OS_DisableInterrupts();
                MI_CpuCopy8((u8 *) v2 + (v2->mDataOffset & DATA_OFFSET_FIELD_MASK) / 4,
                            v4->mReceiveBuffer.mStart + v4->mReceiveBufferLength, v3);
                v4->mReceiveBufferLength += v3;
                v4->mAckNo += v3;
                OS_RestoreInterrupts(v10);
                if (v4->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                    v4->mBlockType = SOCKET_BLOCK_NONE;
                    OS_WakeupThreadDirect(v4->mThread);
                }
            }
            if (v6 != 0 && (v5 & SEGMENT_FLAG_FIN) != 0) {
                v4->mState = SOCKET_STATE_LAST_ACK;
                v4->mAckNo++;
                tcp_send_finack(v4, 0);
                if (v3 == 0 && v4->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                    v4->mBlockType = SOCKET_BLOCK_NONE;
                    OS_WakeupThreadDirect(v4->mThread);
                }
                break;
            }
            if (v3 != 0) {
                tcp_send_ack(v4, 0);
            }
            break;
        case SOCKET_STATE_FIN_SENT:
        case SOCKET_STATE_FIN_ACKED:
            if ((v5 & SEGMENT_FLAG_FIN) != 0) {
                v4->mAckNo = v4->mAckNo + (v3 + 1);
                tcp_send_ack(v4, 0);
                v4->mState = SOCKET_STATE_CLOSED;
                if (v4->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                    v4->mBlockType = SOCKET_BLOCK_NONE;
                    OS_WakeupThreadDirect(v4->mThread);
                }
                break;
            }
            if (v3 != 0) {
                v4->mAckNo += v3;
                tcp_send_ack(v4, 0);
            }
            v4->mState = SOCKET_STATE_FIN_ACKED;
            break;
        case SOCKET_STATE_LAST_ACK:
        case SOCKET_STATE_CLOSING:
            v4->mState = SOCKET_STATE_CLOSED;
            if (v4->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                v4->mBlockType = SOCKET_BLOCK_NONE;
                OS_WakeupThreadDirect(v4->mThread);
            }
            break;
        default:
            if ((v5 & SEGMENT_FLAG_FIN) != 0) {
                v4->mAckNo++;
            }
            tcp_send_ack(v4, 0);
            break;
    }
    func_0207781c();
}

void func_ov004_022a29dc(IpHeader *v1, TcpHeader *v2, u32 v3) {
    CPSSoc *v4;

    v4 = find_socket(v1, v2);
    if (v4 == NULL) {
        return;
    }
    switch (v4->mState) {
        case SOCKET_STATE_FIN_SENT:
            v4->mAckNo++;
            tcp_send_ack(v4, 0);
            v4->mState = SOCKET_STATE_CLOSING;
            return;
        case SOCKET_STATE_FIN_ACKED:
            v4->mAckNo++;
            tcp_send_ack(v4, 0);
            v4->mState = SOCKET_STATE_CLOSED;
            if (v4->mBlockType == SOCKET_BLOCK_TCP_DATA) {
                v4->mBlockType = SOCKET_BLOCK_NONE;
                OS_WakeupThreadDirect(v4->mThread);
                return;
            }
            return;
        case SOCKET_STATE_ESTABLISHED:
            v4->mAckNo++;
            tcp_send_finack(v4, 0);
            v4->mState = SOCKET_STATE_LAST_ACK;
            return;
        default:
            ((s32(*)()) func_ov004_022a2244)(v1, v2, v3, 0);
            return;
    }
}
