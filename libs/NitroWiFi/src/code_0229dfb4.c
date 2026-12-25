#include "code_0229dfb4.h"

u32 SOCLi_RoundUp4(int size);

s32 SOCLi_GetSizeSocket(SOCLSocketParam *param) {
    s32 size = 0x80;

    if (param->mRcvbufSize != 0) {
        size += 0x114;
        size += SOCLi_RoundUp4(param->mRcvbufSize);
        size += SOCLi_RoundUp4(param->mLinbufSize);
        size += SOCLi_GetSizeCommandPipe(&param->mRecvPipe);
    }
    if (param->mSndbufSize != 0) {
        size += 0x110;
        size += SOCLi_RoundUp4(param->mSndbufSize);
        size += SOCLi_RoundUp4(param->mOutbufSize);
        size += SOCLi_RoundUp4(param->mWrtbufSize);
        size += SOCLi_GetSizeCommandPipe(&param->mSendPipe);
    }
    return size;
}

int SOCLi_GetSizeCommandPipe(SOCLSocketCommandPipeParam *param) {
    int queueSize;
    int stackSize;
    queueSize = SOCLi_RoundUp4(param->mQueueMax << 2);
    stackSize = SOCLi_RoundUp4(param->mStackSize);
    return queueSize + stackSize;
}
