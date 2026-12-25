#include "code_022a2ae4.h"
#include "code_020776b4.h"
#include "code_02079d64.h"
#include "code_022a24f4.h"
#include "code_022a2aa8.h"
#include "processor_interrupt_flags_and_halt.h"
#include "tcp_ip_stack.h"
#include "code_022a2244.h"

extern OSThreadInfo OSi_ThreadInfo;
void func_ov004_022a29dc(IpHeader *v1, TcpHeader *v2, u32 v3);
void func_ov004_022a25cc(IpHeader *v1, TcpHeader *v2, u32 v3);
void func_ov004_022a26c4(IpHeader *v1, TcpHeader *v2, u32 v3);

void func_ov004_022a2ae4(IpHeader *a0, TcpHeader *a1, s32 a2) {
    if (check_tcpudpsum(a1, a2, a0, 6) != 0) {
        return;
    }
    a2 -= (a1->mDataOffset & 0xf0) / 4;
    switch (a1->mFlags & 0x17) {
        case 2:
            if (a1->mFlags & 0x28) {
                return;
            }
            dt_syn(a0, a1, a2);
            return;
        case 0x12:
            if (a1->mFlags & 0x28) {
                return;
            }
            func_ov004_022a25cc(a0, a1, a2);
            return;
        case 0x10:
        case 0x11:
            func_ov004_022a26c4(a0, a1, a2);
            return;
        case 1:
            func_ov004_022a29dc(a0, a1, a2);
            return;
        default:
            if (a1->mFlags & 4) {
                dt_rst(a0, a1);
                return;
            }
            func_ov004_022a2244((struct Unkov004_022a24f4_3 *) a0, (struct Unkov004_022a24f4B *) a1, a2, 0);
            return;
    }
}

void func_ov004_022a2c04(IpHeader *a0, Unk022a2ae4 *a1, u32 a2) {
    OSThread *v1;
    CPSSoc *v2;
    u32 v3;

    if (a1->mUnk_06 != 0 && check_tcpudpsum(a1, a2, a0, 0x11) != FALSE) {
        return;
    }
    v3 = OS_DisableInterrupts();
    for (v1 = OSi_ThreadInfo.mListHead; v1 != NULL; v1 = v1->mNext) {
        v2 = *v1->mUnk_a4;
        if (v2 == NULL || v2->mThread == NULL || v2->mState != 0xa ||
            v2->mLocalPort != (u16) ((a1->mUnk_02 >> 8) | (a1->mUnk_02 << 8))) {
            continue;
        }
        if (v2->mRemotePort != 0 && v2->mRemotePort != (u16) ((a1->mUnk_00 >> 8) | (a1->mUnk_00 << 8))) {
            continue;
        }
        if (v2->mRemoteIp != 0 && v2->mRemoteIp != 0xffffffff &&
            v2->mRemoteIp != (((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
                              (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8)))) {
            continue;
        }
        v2->mLocalIpReal = ((u16) ((a0->mDestAddressHigh >> 8) | (a0->mDestAddressHigh << 8)) << 16) |
                           (u16) ((a0->mDestAddressLow >> 8) | (a0->mDestAddressLow << 8));
        if (v2->mRemoteIp == 0) {
            v2->mRemoteIp = ((u16) ((a0->mSourceAddressHigh >> 8) | (a0->mSourceAddressHigh << 8)) << 16) |
                            (u16) ((a0->mSourceAddressLow >> 8) | (a0->mSourceAddressLow << 8));
            v2->mRemotePort = (a1->mUnk_00 >> 8) | (a1->mUnk_00 << 8);
        }
        if (v2->mReceiveBufferLength != 0) {
            break;
        }
        if (a2 - 8 > v2->mReceiveBuffer.mSize) {
            v2->mReceiveBufferLength = v2->mReceiveBuffer.mSize;
        } else {
            v2->mReceiveBufferLength = a2 - 8;
        }
        MI_CpuCopy8(a1 + 1, v2->mReceiveBuffer.mStart, v2->mReceiveBufferLength);
        if (v2->mBlockType == 3) {
            v2->mBlockType = 0;
            OS_WakeupThreadDirect(v2->mThread);
            break;
        }
        if (v2->mUdpreadCallback != NULL &&
            v2->mUdpreadCallback(v2->mReceiveBuffer.mStart, v2->mReceiveBufferLength, v2) != 0) {
            v2->mReceiveBufferLength = 0;
        }
        break;
    }
    OS_RestoreInterrupts(v3);
}
