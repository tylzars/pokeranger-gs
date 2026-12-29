#include "string_scan_source_and_raise.h"
#include "file_buffer_reset_and_flush.h"
#include "mutex_try_lock.h"
#include "program_exit.h"
#include "thread_creation_and_scheduling.h"
#include "multibyte_conversion.h"
#include "number_parse_and_decimal_digits.h"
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
