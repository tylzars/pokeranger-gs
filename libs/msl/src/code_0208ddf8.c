#include "code_0208ddf8.h"
#include "code_0208dc20.h"
#include "code_0208e190.h"
#include "code_0208e2f0.h"

int fwide(FILE *a0, int a1);

u32 FwriteBody(const char *source, u32 size, u32 count, FILE *file) {
    u8 *sourceCursor;
    u32 elementSize;
    u32 remaining;
    s32 buffered;
    u32 written;
    u8 *buffer;
    u8 *bufferNext;
    u32 space;
    u8 *newline;
    s32 scanLength;
    s32 copyLength;
    s32 copied;
    u8 *oldBuffer;
    u32 oldSize;
    u32 chunk;

    sourceCursor = (u8 *) source;
    elementSize = size;
    if (fwide(file, 0) == 0) {
        fwide(file, -1);
    }
    remaining = elementSize * count;
    if (remaining == 0 || file->mFailed != 0 || file->mKind == 0) {
        return 0;
    }
    buffered = !file->mNoNewlineConversion || file->mBufferMode == 2 || file->mBufferMode == 1;
    if (file->mWriteState == 0 && (file->mWriteMode & 2) != 0) {
        file->mWriteState = 1;
        FileResetBuffer(file);
    }
    if (file->mWriteState != 1) {
        file->mFailed = 1;
        file->mBufferRemaining = 0;
        return 0;
    }
    written = 0;
    if (remaining != 0) {
        buffer = file->mBuffer;
        bufferNext = file->mBufferNext;
        if (bufferNext != buffer || buffered != 0) {
            file->mBufferRemaining = file->mBufferSize - (bufferNext - buffer);
            do {
                space = file->mBufferRemaining;
                newline = 0;
                chunk = space;
                if (space > remaining) {
                    chunk = remaining;
                }
                if (file->mBufferMode == 1 && (scanLength = chunk) != 0 &&
                    (newline = MemChrBackward(sourceCursor, 0xa, scanLength))) {
                    chunk = newline + 1 - sourceCursor;
                }
                copyLength = chunk;
                if (copyLength != 0) {
                    memcpy(file->mBufferNext, sourceCursor, copyLength);
                    copied = chunk;
                    sourceCursor += copied;
                    file->mBufferNext = file->mBufferNext + copied;
                    remaining -= copied;
                    file->mBufferRemaining = file->mBufferRemaining - chunk;
                }
                if ((file->mBufferRemaining == 0 || newline || file->mBufferMode == 0) &&
                    FileFlushBuffer(file, 0) != 0) {
                    file->mFailed = 1;
                    remaining = 0;
                    file->mBufferRemaining = remaining;
                    break;
                }
                written += chunk;
            } while (remaining != 0 && buffered != 0);
        }
    }
    if (remaining != 0 && buffered == 0) {
        oldBuffer = file->mBuffer;
        oldSize = file->mBufferSize;
        file->mBuffer = sourceCursor;
        file->mBufferSize = remaining;
        file->mBufferNext = sourceCursor + remaining;
        if (FileFlushBuffer(file, &chunk) == 0) {
            written += chunk;
        } else {
            file->mFailed = 1;
            file->mBufferRemaining = 0;
        }
        file->mBuffer = oldBuffer;
        file->mBufferSize = oldSize;
        FileResetBuffer(file);
        file->mBufferRemaining = 0;
    }
    if (file->mBufferMode != 2) {
        file->mBufferRemaining = 0;
    }
    return written / elementSize;
}
