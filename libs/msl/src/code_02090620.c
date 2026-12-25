#include "code_02090620.h"
#include "code_0208fc74.h"
#include "code_0208dc20.h"
#include "code_02077ff0.h"
#include "thread_sync_and_console_info.h"
#include "code_02084924.h"

extern ThreadSystem OSi_ThreadInfo;
int func_0209106c(FILE *a0, int a1);

int printf(const char *format, ...) {
    va_list args;
    int result;
    if (func_0209106c(&gStdioFiles[1], -1) >= 0) {
        return -1;
    }
    if (OS_TryLockMutex(&data_020cfca8[3]) == 0) {
        data_020cfc60[3] = OSi_ThreadInfo.mCurrentThread->mId;
        data_020cfc84[3] = 1;
    } else if (data_020cfc60[3] == OSi_ThreadInfo.mCurrentThread->mId) {
        data_020cfc84[3] = data_020cfc84[3] + 1;
    } else {
        OS_LockMutex(&data_020cfca8[3]);
        data_020cfc60[3] = OSi_ThreadInfo.mCurrentThread->mId;
        data_020cfc84[3] = 1;
    }
    va_start(args, format);
    result = FormatOutput(FormatPutFwrite, &gStdioFiles[1], format, args);
    data_020cfc84[3] = data_020cfc84[3] - 1;
    if (data_020cfc84[3] == 0) {
        OS_UnlockMutex(&data_020cfca8[3]);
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
