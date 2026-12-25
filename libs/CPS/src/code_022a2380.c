#include "code_022a2380.h"
#include "code_02078944.h"
#include "code_022a1f1c.h"
#include "code_022a2244.h"

void func_ov004_022a2380(IpHeader *a0, TcpHeader *a1, CPSSoc *a2) {
    a2->mState = SOCKET_STATE_SYN_RECEIVED;
    a2->mHandshakeStartTime = OS_GetTick() >> 16;
    a2->mLocalIpReal = ((u16) ((a0->mDestAddressHigh >> 8) | (a0->mDestAddressHigh << 8)) << 16) |
                       (u16) ((a0->mDestAddressLow >> 8) | (a0->mDestAddressLow << 8));
    a2->mRemotePort = (a1->mSourcePort >> 8) | (a1->mSourcePort << 8);
    a2->mRemoteIp = ((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
                    (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8));
    a2->mAckNo = (u32) (((u16) ((a1->mSeqNoHigh >> 8) | (a1->mSeqNoHigh << 8)) << 16) |
                        (u16) ((a1->mSeqNoLow >> 8) | (a1->mSeqNoLow << 8))) +
                 1;
    parse_mss(a1, a2);
    tcp_send_handshake(a2, 0x12, 0);
}

BOOL func_ov004_022a246c(IpHeader *ipHeader, TcpHeader *tcpHeader, u32 length) {
    CPSSoc *v1;

    v1 = find_socket(ipHeader, tcpHeader);
    if (v1 != NULL) {
        if (v1->mState == SOCKET_STATE_LISTENING) {
            func_ov004_022a2380(ipHeader, tcpHeader, v1);
        } else if (v1->mState == SOCKET_STATE_SYN_RECEIVED || v1->mState == SOCKET_STATE_ESTABLISHED) {
            v1->mSeqNo--;
            func_ov004_022a2380(ipHeader, tcpHeader, v1);
        } else {
            func_ov004_022a2244((struct Unkov004_022a24f4_3 *) ipHeader, (struct Unkov004_022a24f4B *) tcpHeader,
                                length, 0);
        }
        return 1;
    }
    return 0;
}
