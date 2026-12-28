#include "code_020906a0.h"
#include "code_0208dc20.h"
#include "code_02077ebc.h"
#include "code_02077ff0.h"
#include "code_0208da10.h"
#include "code_02076f40.h"
#include "code_0208e190.h"
#include "code_02090ba8.h"
#include "unwind_action_code_read.h"

int ScanStringSourceOp(void *context, int character, int operation) {
    const char *text;
    ScanStringSource *source = context;
    s32 nextChar;

    switch (operation) {
        case SCAN_OP_READ:
            text = source->mNextChar;
            nextChar = *text;
            if (nextChar == 0) {
                source->mAtEnd = 1;
                return -1;
            }
            source->mNextChar = text + 1;
            return nextChar & 0xff;
        case SCAN_OP_UNREAD:
            if (source->mAtEnd == 0) {
                source->mNextChar = source->mNextChar - 1;
            } else {
                source->mAtEnd = 0;
            }
            return character;
        case SCAN_OP_AT_END:
            return source->mAtEnd;
        default:
            return 0;
    }
}

typedef s32 (*FN)();
extern void (*gSignalHandlers[7])(int);

void (*gSignalHandlers[7])(int);

s32 raise(s32 signalNumber) {
    void (*handler)(int);

    if (signalNumber < 1 || signalNumber > 7) {
        return -1;
    }
    if (OS_TryLockMutex(&gLockMutexes[7]) == 0) {
        gLockOwnerThreadIds[7] = OSi_ThreadInfo.mCurrentThread->mId;
        gLockHoldCounts[7] = 1;
    } else if (gLockOwnerThreadIds[7] == OSi_ThreadInfo.mCurrentThread->mId) {
        gLockHoldCounts[7]++;
    } else {
        OS_LockMutex(&gLockMutexes[7]);
        gLockOwnerThreadIds[7] = OSi_ThreadInfo.mCurrentThread->mId;
        gLockHoldCounts[7] = 1;
    }
    handler = gSignalHandlers[signalNumber - 1];
    if (handler != RAISE_HANDLER_IGNORE) {
        gSignalHandlers[signalNumber - 1] = 0;
    }
    if (--gLockHoldCounts[7] == 0) {
        OS_UnlockMutex(&gLockMutexes[7]);
    }
    if (handler == RAISE_HANDLER_IGNORE || (handler == 0 && signalNumber == 1)) {
        return 0;
    }
    if (handler == 0) {
        exit(0);
    }
    handler(signalNumber);
    return 0;
}
