#include "code_0229fbac.h"

s32 SOCLi_GetReadBufferOccpiedSize(SOCLSocket *a0) {
    SOCLiSocketRecvCommandPipe *v1;
    s32 v2;
    s32 v3;
    SOCLiSocketUdpData *v4;

    v1 = a0->mReceiveBlock;
    v2 = 0;
    if (v1) {
        v3 = a0->mFlagMode;
        if (v3 == 1) {
            v4 = v1->mUdpDataOut;
            if (v4) {
                v2 = v4->mSize;
            }
        } else if (v3 == 0 || v3 == 4) {
            v2 = a0->mCps.mReceiveBufferLength - v1->mConsumed;
        }
    }
    return v2;
}
