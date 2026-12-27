#include "types.h"
#include "code_020792f0.h"
#include "code_020830cc.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_020776b4.h"
#include "code_02084300.h"
#include "code_02076f40.h"
#include "code_02083370.h"
#include "card_rom_backup_access.h"

s32 GetBackupPageSize(void) {
    return gAccessState.mCmd->mAddrWidth;
}

s32 CARDi_IdentifyBackupCore();

s32 CARD_IdentifyBackup(s32 type) {
    s32 v5;
    CARDiCommon *v1;
    s32 v4;
    s32 v2;
    s32 (*v3)();

    v1 = &gAccessState;
    OSi_ReferSymbol(BuildInfo.mBackup);
    if (type == 0) {
        OS_Terminate();
    }
    CARD_CheckEnabled();
    v2 = OS_DisableInterrupts();
    while ((v1->mFlag & 4) != 0) {
        OS_SleepThread(&v1->mBusyQ);
    }
    v1->mFlag = v1->mFlag | 4;
    v1->mCallback = 0;
    v1->mCallbackArg = 0;
    OS_RestoreInterrupts(v2);
    CARDi_IdentifyBackupCore(type);
    gAccessState.mCurTh = OSi_ThreadInfo.mCurrentThread;
    CARDi_Request(v1, 2, 1);
    v1->mCmd->mTransferSrc = 0;
    v1->mCmd->mTransferDst = v1->mBackupCachePageBuf;
    v1->mCmd->mLength = 1;
    CARDi_Request(v1, 6, 1);
    v3 = (s32(*)()) v1->mCallback;
    v4 = (s32) v1->mCallbackArg;
    v5 = OS_DisableInterrupts();
    v1->mFlag = v1->mFlag & ~0x4c;
    OS_WakeupThread(&v1->mBusyQ);
    if ((v1->mFlag & 0x10) != 0) {
        OS_WakeupThreadDirect(&v1->mThread);
    }
    OS_RestoreInterrupts(v5);
    if (v3 != 0) {
        v3(v4);
    }
    return v1->mCmd->mResult == 0;
}

int CARD_WaitBackupAsync(void) {
    return CARDi_WaitAsync();
}

int CARD_TryWaitBackupAsync(void) {
    return CARDi_TryWaitAsync();
}
