#include "code_0208da10.h"
#include "code_02094e54.h"
#include "types.h"
#include "code_0208dc20.h"
#include "code_02077ebc.h"
#include "code_02077ff0.h"
#include "stream_write_and_wide_string_conversion.h"
#include "code_02076f40.h"

void ExitTail(s32 status);
s32 raise(s32 signalNumber);
s32 _Z9ExitBySwii();

void (*volatile gExitFunctions[64])(void);

struct ExitState gExitState;

void abort(void) {
    raise(1);
    gExitState.mAborted = 1;
    exit(1);
}

void exit(s32 status) {
    void (*exitHook)(void);

    if (gExitState.mAborted == 0) {
        RunListNodeCallbacks();
        exitHook = gExitState.mExitCallback;
        if (exitHook != 0) {
            exitHook();
            gExitState.mExitCallback = 0;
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
    while (gExitState.mExitFunctionCount > 0) {
        index = gExitState.mExitFunctionCount - 1;
        atexitFunc = gExitFunctions[index];
        gExitState.mExitFunctionCount = index;
        atexitFunc();
    }
    heldCount = gLockHoldCounts;
    remaining = heldCount[0] - 1;
    heldCount[0] = remaining;
    if (remaining == 0) {
        OS_UnlockMutex(gLockMutexes);
    }
    finalHook = gExitState.mExitTailCallback;
    if (finalHook != 0) {
        finalHook();
        gExitState.mExitTailCallback = 0;
    }
    _Z9ExitBySwii(fflush(0));
}
