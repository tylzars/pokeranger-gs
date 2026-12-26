#include "code_0208da10.h"
#include "code_02094e54.h"
#include "types.h"
#include "code_0208dc20.h"
#include "code_02077ebc.h"
#include "code_02077ff0.h"
#include "stream_write_and_wide_string_conversion.h"
#include "code_02076f40.h"

void ExitTail(s32 status);
s32 raise(s32 a0);
s32 _Z9ExitBySwii();

void (*volatile gExitFunctions[64])(void);

struct ExitState data_020cfb50;

void abort(void) {
    raise(1);
    data_020cfb50.mAborted = 1;
    exit(1);
}

void exit(s32 status) {
    void (*exitHook)(void);

    if (data_020cfb50.mAborted == 0) {
        RunListNodeCallbacks();
        exitHook = data_020cfb50.mExitCallback;
        if (exitHook != 0) {
            exitHook();
            data_020cfb50.mExitCallback = 0;
        }
    }
    ExitTail(status);
}

void ExitTail(s32 status) {
    s32 *lockCount;
    s32 index;
    void (*atexitFunc)(void);
    s32 *heldCount;
    s32 remaining;
    void (*finalHook)(void);

    if (OS_TryLockMutex(gLockMutexes) == 0) {
        gLockOwnerThreadIds[0] = OSi_ThreadInfo.mCurrentThread->mId;
        gLockHoldCounts[0] = 1;
    } else if (gLockOwnerThreadIds[0] == OSi_ThreadInfo.mCurrentThread->mId) {
        lockCount = gLockHoldCounts;
        lockCount[0] = lockCount[0] + 1;
    } else {
        OS_LockMutex(gLockMutexes);
        gLockOwnerThreadIds[0] = OSi_ThreadInfo.mCurrentThread->mId;
        gLockHoldCounts[0] = 1;
    }
    while (data_020cfb50.mExitFunctionCount > 0) {
        index = data_020cfb50.mExitFunctionCount - 1;
        atexitFunc = gExitFunctions[index];
        data_020cfb50.mExitFunctionCount = index;
        atexitFunc();
    }
    heldCount = gLockHoldCounts;
    remaining = heldCount[0] - 1;
    heldCount[0] = remaining;
    if (remaining == 0) {
        OS_UnlockMutex(gLockMutexes);
    }
    finalHook = data_020cfb50.mExitTailCallback;
    if (finalHook != 0) {
        finalHook();
        data_020cfb50.mExitTailCallback = 0;
    }
    _Z9ExitBySwii(fflush(0));
}
