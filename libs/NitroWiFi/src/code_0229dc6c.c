#include "code_0229dc6c.h"
#include "code_0229db68.h"

SOCLiCommandPacket *SOCLi_CreateCommandPacket(SOCLiCommandHandler a0, SOCLSocket *a1, s32 a2) {
    SOCLiCommandPacket *v1;

    v1 = SOCLi_AllocCommandPacket(a2);
    if (!v1) {
        return v1;
    }
    v1->mHandler = a0;
    v1->mSocket = a1;
    v1->mResponse = 0;
    v1->mFlagMode = a1->mFlagMode;
    v1->mFlagBlock = a2;
    return v1;
}
