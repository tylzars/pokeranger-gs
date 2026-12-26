#include "code_0229e848.h"
#include "code_020779a0.h"
#include "code_02079d64.h"
#include "code_0229e998.h"

void CPS_SocConsume(u32 length);
s32 func_ov004_0229e680(SOCLSocket *a0, u8 *a1, s32 a2, u16 *a3, u32 *a4);
const u8 *func_ov004_022a3814(s32 *a0);

s32 func_ov004_0229e848(SOCLiCommandPacket *packet) {
    SOCLiCommandRead *v1 = (SOCLiCommandRead *) packet;
    SOCLSocket *v2 = v1->mSocket;
    SOCLiSocketRecvCommandPipe *v3 = v2->mReceiveBlock;
    u8 *v4 = v1->mBuffer;
    s32 v8;
    u32 v5 = v1->mBufferLen;
    u16 *v6 = v1->mRemotePort;
    u32 *v7 = v1->mRemoteIp;
    const u8 *v9;
    s32 v10;
    s32 v11;

    v8 = v3->mConsumed;
    for (;;) {
        v9 = func_ov004_022a3814(&v10);
        if (v9 == 0) {
            break;
        }
        if (v10 - v8 > 0) {
            break;
        }
        if (func_ov004_0229e848_inline(v2) != 0 && v2->mCps.mState != 4) {
            v9 = 0;
            break;
        }
        func_020779a0(10);
    }
    if ((v2->mStatusFlags & 0x80) != 0) {
        return -0xf;
    }
    if (v2->mFlagMode == 4) {
        if (v9 == 0) {
            return 0;
        }
        if (v5 > v10) {
            v5 = v10;
        }
        MI_CpuCopy8(v9, v4, v5);
        CPS_SocConsume(v5);
        return v5;
    }
    if (v9 != 0) {
        v11 = func_ov004_0229e680(v2, v4, v5, v6, v7);
    } else {
        v11 = 0;
    }
    if (v11 <= 0) {
        return v11;
    }
    if (v3->mConsumed >= v3->mConsumedMin) {
        SOCLi_ConsumeCPSBuffer(v2);
    }
    return v11;
}
