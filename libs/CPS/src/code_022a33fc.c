#include "code_022a33fc.h"

extern OSThreadInfo OSi_ThreadInfo;

void CPS_SocRegister(void *socket) {
    OSi_ThreadInfo.mCurrentThread->mUnk_a4[0] = socket;
}

void CPS_SocUnRegister(void) {
    *OSi_ThreadInfo.mCurrentThread->mUnk_a4 = NULL;
}

void CPS_SocDatagramMode(void) {
    CPSSoc *v1;

    v1 = *OSi_ThreadInfo.mCurrentThread->mUnk_a4;
    if (v1 == NULL) {
        return;
    }
    v1->mState = 0xa;
    v1->mReceiveBufferLength = 0;
}
