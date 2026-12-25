#include "card_rom_backup_access.h"
#include "code_020776b4.h"
#include "code_02083090.h"
#include "processor_interrupt_flags_and_halt.h"

extern CARDiCommon gAccessState;
extern BuildInfoLayout BuildInfo;
extern ThreadSystem OSi_ThreadInfo;
void func_02083794(CARDiCommon *common);
const void *func_02000b9c(const void *symbol);

// Starts a backup transfer of the given source, destination and length. Waits for the previous transfer first. The
// game always passes isAsync 1, which queues func_02083794 on the worker thread.
int CARDi_RequestStreamCommand(u32 src, u8 *dst, u32 len, CARDCallback callback, void *callbackArg, u32 isAsync,
                               u32 reqType, u32 reqRetry, u32 reqMode) {
    CARDiCommon *common;
    u32 enabled;

    common = (CARDiCommon *) (u32) &gAccessState;
    func_02000b9c(BuildInfo.mBackup);
    enabled = OS_DisableInterrupts();
    while (common->mFlag & ACCESS_FLAG_BUSY) {
        OS_SleepThread(&common->mBusyQ);
    }
    common->mFlag |= ACCESS_FLAG_BUSY;
    common->mCallback = callback;
    common->mCallbackArg = callbackArg;
    OS_RestoreInterrupts(enabled);
    common->mSrc = src;
    common->mDst = dst;
    common->mLen = len;
    common->mReqType = reqType;
    common->mReqRetry = reqRetry;
    common->mReqMode = reqMode;
    if (isAsync != 0) {
        CARDi_SetTask(func_02083794);
        return 1;
    }
    gAccessState.mCurTh = OSi_ThreadInfo.mCurrentThread;
    func_02083794(common);
    return common->mCmd->mResult == ACCESS_RESULT_OK;
}
