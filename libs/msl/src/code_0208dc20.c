#include "code_0208dc20.h"
#include "code_02077ff0.h"
#include "thread_sync_and_console_info.h"
#include "code_02076f40.h"

s32 data_020cfc84[9];
OSMutex data_020cfca8[9];

u32 func_0208ddf8(const char *data, u32 itemSize, u32 itemCount, FILE *stream);

void func_0208dc1c(u8 *buffer, u32 *length);

void FileResetBuffer(FILE *stream) {
    stream->mBufferNext = stream->mBuffer;
    stream->mBufferRemaining = stream->mBufferSize;
    stream->mBufferRemaining = stream->mBufferRemaining - (stream->mPosition & stream->mPositionMask);
    stream->mBufferStartPosition = stream->mPosition;
}

int FileFlushBuffer(FILE *stream, u32 *writtenOut) {
    int pending;
    int result;

    pending = stream->mBufferNext - stream->mBuffer;
    if (pending != 0) {
        stream->mBufferRemaining = pending;
        if (stream->mNoNewlineConversion == 0) {
            func_0208dc1c(stream->mBuffer, &stream->mBufferRemaining);
        }
        result = stream->mWriteFunc(stream->mWriteFuncFirstArg, stream->mBuffer, &stream->mBufferRemaining,
                                    stream->mWriteFuncLastArg);
        if (writtenOut != 0) {
            *writtenOut = stream->mBufferRemaining;
        }
        if (result != 0) {
            return result;
        }
        stream->mPosition = stream->mPosition + stream->mBufferRemaining;
    }
    FileResetBuffer(stream);
    return 0;
}

u32 fwrite(const void *source, u32 size, u32 count, FILE *file) {
    s32 slot;
    OSMutex *lock;
    u32 result;
    s32 owner;
    if (file == &gStdioFiles[1]) {
        slot = 3;
    } else if (file == &gStdioFiles[2]) {
        slot = 4;
    } else {
        slot = 5;
    }
    lock = &data_020cfca8[slot];
    if (OS_TryLockMutex(lock) == 0) {
        data_020cfc60[slot] = OSi_ThreadInfo.mCurrentThread->mId;
        data_020cfc84[slot] = 1;
    } else {
        owner = data_020cfc60[slot];
        if (owner == OSi_ThreadInfo.mCurrentThread->mId) {
            data_020cfc84[slot]++;
        } else {
            OS_LockMutex(lock);
            data_020cfc60[slot] = OSi_ThreadInfo.mCurrentThread->mId;
            data_020cfc84[slot] = 1;
        }
    }
    result = func_0208ddf8(source, size, count, file);
    data_020cfc84[slot]--;
    if (data_020cfc84[slot] == 0) {
        OS_UnlockMutex(lock);
    }
    return result;
}
