#include "types.h"
#include "code_020792f0.h"
#include "code_020830cc.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_020776b4.h"
#include "code_02084300.h"
#include "code_02076f40.h"
#include "code_02083370.h"

s32 func_02083aa8(void) {
    return gAccessState.mCmd->mAddrWidth;
}

s32 _Z13func_02000b9cPKv();
s32 func_02083410();

s32 func_02083abc(s32 a0) {
    s32 v5;
    CARDiCommon *v1;
    s32 v4;
    s32 v2;
    s32 (*v3)();

    v1 = &gAccessState;
    _Z13func_02000b9cPKv(0x2000bc4);
    if (a0 == 0) {
        ((s32(*)()) func_020793c0)();
    }
    ((s32(*)()) func_020832fc)();
    v2 = ((s32(*)()) OS_DisableInterrupts)();
    while ((v1->mFlag & 4) != 0) {
        ((s32(*)()) OS_SleepThread)(&v1->mBusyQ);
    }
    v1->mFlag = v1->mFlag | 4;
    v1->mCallback = 0;
    v1->mCallbackArg = 0;
    ((s32(*)()) OS_RestoreInterrupts)(v2);
    func_02083410(a0);
    gAccessState.mCurTh = OSi_ThreadInfo.mCurrentThread;
    ((s32(*)()) CARDi_Request)(v1, 2, 1);
    v1->mCmd->mUnk_0c = 0;
    v1->mCmd->mUnk_10 = v1->mBackupCachePageBuf;
    v1->mCmd->mLength = 1;
    ((s32(*)()) CARDi_Request)(v1, 6, 1);
    v3 = (s32(*)()) v1->mCallback;
    v4 = (s32) v1->mCallbackArg;
    v5 = ((s32(*)()) OS_DisableInterrupts)();
    v1->mFlag = v1->mFlag & ~0x4c;
    ((s32(*)()) OS_WakeupThread)(&v1->mBusyQ);
    if ((v1->mFlag & 0x10) != 0) {
        ((s32(*)()) OS_WakeupThreadDirect)(&v1->mThread);
    }
    ((s32(*)()) OS_RestoreInterrupts)(v5);
    if (v3 != 0) {
        v3(v4);
    }
    return v1->mCmd->mResult == 0;
}

s32 func_02083bf4(void) {
    return func_02083324();
}

s32 func_02083c00(void) {
    return CARDi_TryWaitAsync();
}
