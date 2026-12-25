#include "code_0229f438.h"
#include "code_0229f508.h"
#include "code_0229fcb8.h"

s32 func_ov004_0229dce0(SOCLiSocketCommandPipe *pipe, SOCLiCommandPacket *packet);
SOCLiCommandPacket *func_ov004_0229dc6c(SOCLiCommandHandler handler, SOCLSocket *socket, s32 flag);
void func_ov004_0229dd2c(SOCLSocket *a0, SOCLiCommandPacket *a1);

s32 func_ov004_0229f438(SOCLSocket *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    SOCLiCommandPacket *v4;
    volatile SOCLSocket *v5 = a0;

    if ((s32) a0 <= 0) {
        return -0x1c;
    }
    if (SOCL_SocketIsInTrash(a0) != 0) {
        return -0x1a;
    }
    if (SOCL_SocketIsInvalid(a0) != 0) {
        return 0;
    }
    v1 = 0;
    if (a0 != 0) {
        v1 = (a0->mStatusFlags & 1) != 0;
    }
    if (v1 == 0) {
        return -0x27;
    }
    if ((v5->mStatusFlags & 0x10) != 0) {
        return -0x1a;
    }
    v2 = 1;
    v5->mStatusFlags |= 0x18;
    v3 = a0->mFlagMode;
    if (v3 != 0 && v3 != 4) {
        v2 = 0;
    }
    if (v2 != 0) {
        func_ov004_0229dce0(&a0->mSendBlock->mCommandPipe, 0);
    }
    v4 = func_ov004_0229dc6c(SOCLi_CloseCallBack, a0, 1);
    v4->mResponse = 0;
    func_ov004_0229dd2c(a0, v4);
    return 0;
}
