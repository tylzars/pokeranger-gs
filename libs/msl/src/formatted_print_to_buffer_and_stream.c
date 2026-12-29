#include "formatted_print_to_buffer_and_stream.h"
#include "number_text_format.h"
#include "file_buffer_reset_and_flush.h"
#include "mutex_try_lock.h"
#include "wireless_command_messaging.h"

int printf(const char *format, ...) {
    va_list args;
    int result;
    if (fwide(&gStdioFiles[1], -1) >= 0) {
        return -1;
    }
    if (OS_TryLockMutex(&gLockMutexes[3]) == 0) {
        gLockOwnerThreadIds[3] = OSi_ThreadInfo.mCurrentThread->mId;
        gLockHoldCounts[3] = 1;
    } else if (gLockOwnerThreadIds[3] == OSi_ThreadInfo.mCurrentThread->mId) {
        gLockHoldCounts[3] = gLockHoldCounts[3] + 1;
    } else {
        OS_LockMutex(&gLockMutexes[3]);
        gLockOwnerThreadIds[3] = OSi_ThreadInfo.mCurrentThread->mId;
        gLockHoldCounts[3] = 1;
    }
    va_start(args, format);
    result = FormatOutput(FormatPutFwrite, &gStdioFiles[1], format, args);
    gLockHoldCounts[3] = gLockHoldCounts[3] - 1;
    if (gLockHoldCounts[3] == 0) {
        OS_UnlockMutex(&gLockMutexes[3]);
    }
    return result;
}

int vsnprintf(char *buffer, size_t size, const char *format, u8 *args) {
    FormatPutTarget target;
    int length;
    target.mBuffer = buffer;
    target.mSize = size;
    target.mWrittenCount = 0;
    length = FormatOutput(AppendToBuffer, &target, format, args);
    if (buffer != 0) {
        if ((u32) length < size) {
            buffer[length] = 0;
        } else if (size != 0) {
            (buffer + size)[-1] = 0;
        }
    }
    return length;
}

int vsprintf(char *buf, const char *format, char *args) {
    return vsnprintf(buf, -1, format, args);
}
