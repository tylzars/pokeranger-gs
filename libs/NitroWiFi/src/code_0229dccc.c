#include "code_0229dccc.h"
#include "code_02077c6c.h"
#include "code_0229dcac.h"

SOCLiSocketCommandPipe *GetSocketCtrlPipe(SOCLSocket *a0) {
    SOCLiSocketCommandPipe *v1;

    v1 = &a0->mReceiveBlock->mCommandPipe;
    if (v1 == 0) {
        v1 = &a0->mSendBlock->mCommandPipe;
    }
    return v1;
}

s32 SOCLi_SendCommandPacket(SOCLiSocketCommandPipe *a0, SOCLiCommandPacket *a1) {
    s32 v1;
    s32 v2;

    v1 = !a1 || (a1->mFlagBlock & 1) != 0;
    v2 = OS_SendMessage(&a0->mQueue, a1, v1);
    if (v2 == 0) {
        SOCLi_FreeCommandPacket(a1);
    }
    return v2 != 0 ? 0 : -0x2a;
}
