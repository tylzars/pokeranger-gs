#include "code_0208dc20.h"
#include "code_02077ff0.h"
#include "code_02077ebc.h"
#include "code_02076f40.h"

s32 gLockHoldCounts[9];
OSMutex gLockMutexes[9];

u32 FwriteBody(const char *data, u32 itemSize, u32 itemCount, FILE *stream);

void ConvertNewlinesNop(u8 *buffer, u32 *length);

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
            ConvertNewlinesNop(stream->mBuffer, &stream->mBufferRemaining);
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
    lock = &gLockMutexes[slot];
    if (OS_TryLockMutex(lock) == 0) {
        gLockOwnerThreadIds[slot] = OSi_ThreadInfo.mCurrentThread->mId;
        gLockHoldCounts[slot] = 1;
    } else {
        owner = gLockOwnerThreadIds[slot];
        if (owner == OSi_ThreadInfo.mCurrentThread->mId) {
            gLockHoldCounts[slot]++;
        } else {
            OS_LockMutex(lock);
            gLockOwnerThreadIds[slot] = OSi_ThreadInfo.mCurrentThread->mId;
            gLockHoldCounts[slot] = 1;
        }
    }
    result = FwriteBody(source, size, count, file);
    gLockHoldCounts[slot]--;
    if (gLockHoldCounts[slot] == 0) {
        OS_UnlockMutex(lock);
    }
    return result;
}
