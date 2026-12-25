#include "code_0229ef24.h"

s32 SOCLi_GetWriteBufferFreeSize(SOCLSocket *a0) {
    SOCLiSocketSendCommandPipe *v1 = a0->mSendBlock;
    s32 v2 = v1->mBufferArea.mSize;
    s32 v3 = v1->mBufferIn;
    v3 = v1->mBufferOut - v3 - 1;
    if (v3 < 0) {
        v3 += v2;
    }
    return v3;
}
