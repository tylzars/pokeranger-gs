#include "code_022a34b4.h"

extern OSThreadInfo OSi_ThreadInfo;

void CPS_SocUse(void) {
    OSThread *v1;
    CPSSoc *v2;

    v1 = OSi_ThreadInfo.mCurrentThread;
    v2 = *v1->mUnk_a4;
    if (v2 == NULL) {
        return;
    }
    v2->mThread = v1;
    v2->mState = 0;
    v2->mReceiveBufferLength = 0;
    v2->mOutBufferLength = 0;
    v2->mUdpreadCallback = NULL;
}

void CPS_SocRelease(void) {
    CPSSoc *v1;

    v1 = *OSi_ThreadInfo.mCurrentThread->mUnk_a4;
    if (v1 != NULL) {
        v1->mThread = NULL;
    }
}

void CPS_SocDup(OSThread *thread) {
    *thread->mUnk_a4 = *OSi_ThreadInfo.mCurrentThread->mUnk_a4;
}

void CPS_SetUdpCallback(ConnectionReceiveFn callback) {
    CPSSoc *v1;

    v1 = *OSi_ThreadInfo.mCurrentThread->mUnk_a4;
    if (v1 != NULL) {
        v1->mUdpreadCallback = callback;
    }
}
