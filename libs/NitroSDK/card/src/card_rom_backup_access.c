#include "card_rom_backup_access.h"
#include "code_020776b4.h"
#include "code_02083090.h"
#include "processor_interrupt_flags_and_halt.h"
#include "code_02076f40.h"
#include "code_02083370.h"

extern BuildInfoLayout BuildInfo;
void CARDi_RequestStreamCommandCore(CARDiCommon *common);
const void *OSi_ReferSymbol(const void *symbol);

// Starts a backup transfer of the given source, destination and length. Waits for the previous transfer first. The
// game always passes isAsync 1, which queues CARDi_RequestStreamCommandCore on the worker thread.
int CARDi_RequestStreamCommand(u32 src, u8 *dst, u32 len, CARDCallback callback, void *callbackArg, u32 isAsync,
                               u32 reqType, u32 reqRetry, u32 reqMode) {
    CARDiCommon *common;
    u32 enabled;

    common = (CARDiCommon *) (u32) &gAccessState;
    OSi_ReferSymbol(BuildInfo.mBackup);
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
        CARDi_SetTask(CARDi_RequestStreamCommandCore);
        return 1;
    }
    gAccessState.mCurTh = OSi_ThreadInfo.mCurrentThread;
    CARDi_RequestStreamCommandCore(common);
    return common->mCmd->mResult == ACCESS_RESULT_OK;
}
