#include "code_022a1c48.h"
#include "code_020776b4.h"
#include "code_02079d64.h"
#include "code_022a09c8.h"
#include "processor_interrupt_flags_and_halt.h"
#include "tcp_ip_stack.h"

extern OSThreadInfo OSi_ThreadInfo;
u8 *func_ov004_022a0e94(u32 address);
void func_ov004_022a1404(void *a0, s32 a1, void *a2, u32 a3, u32 a4, u8 a5);
void func_ov004_022a0f64(u32 address);

void func_ov004_022a1c48(IpHeader *v1, Unk022a1c48 *v2, u32 v3) {
    u32 v4;
    u32 v5;
    u16 v6;

    v4 = ((u16) ((v1->mSourceAddressHigh >> 8) | (v1->mSourceAddressHigh << 8)) << 16) |
         (u16) ((v1->mSourceAddressLow >> 8) | (v1->mSourceAddressLow << 8));
    v5 = get_targetip(v4);
    if (v5 == 0) {
        return;
    }
    if (func_ov004_022a0e94(v5) == NULL) {
        func_ov004_022a0f64(v5);
        return;
    }
    v2->mUnk_00 = 0;
    v2->mUnk_02 = 0;
    v6 = calc_checksum(v2, v3);
    v2->mUnk_02 = (v6 >> 8) | (v6 << 8);
    func_ov004_022a1404(v2, v3, NULL, 0,
                        ((u16) ((v1->mSourceAddressHigh >> 8) | (v1->mSourceAddressHigh << 8)) << 16) |
                            (u16) ((v1->mSourceAddressLow >> 8) | (v1->mSourceAddressLow << 8)),
                        1);
}

void func_ov004_022a1d2c(IpHeader *v1, Unk022a1c48 *v2, u32 v3) {
    OSThread *v4;
    CPSSoc *v5;
    u32 v6;

    v6 = OS_DisableInterrupts();
    for (v4 = OSi_ThreadInfo.mListHead; v4 != NULL; v4 = v4->mNext) {
        v5 = v4->mUnk_a4[0];
        if (v5 == NULL || v5->mThread == NULL || v5->mState != SOCKET_STATE_PING ||
            (u16) (u32) v5->mThread != v2->mUnk_04) {
            continue;
        }
        if (v5->mLocalPort != v2->mUnk_06 || v5->mReceiveBufferLength != 0) {
            continue;
        }
        if (v5->mRemoteIp != (u32) (((u16) ((v1->mSourceAddressHigh >> 8) | (v1->mSourceAddressHigh << 8)) << 16) |
                                    (u16) ((v1->mSourceAddressLow >> 8) | (v1->mSourceAddressLow << 8)))) {
            continue;
        }
        v3 -= 8;
        if (v3 > v5->mReceiveBuffer.mSize) {
            v5->mReceiveBufferLength = v5->mReceiveBuffer.mSize;
        } else {
            v5->mReceiveBufferLength = v3;
        }
        MI_CpuCopy8(v2 + 1, v5->mReceiveBuffer.mStart, v5->mReceiveBufferLength);
        if (v5->mBlockType == SOCKET_BLOCK_DATAGRAM) {
            v5->mBlockType = SOCKET_BLOCK_NONE;
            OS_WakeupThreadDirect(v5->mThread);
        }
        break;
    }
    OS_RestoreInterrupts(v6);
}
