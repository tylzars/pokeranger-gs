#include "types.h"
#include "code_0208dc20.h"
#include "code_02077ff0.h"
#include "code_02076f40.h"
#include "code_0208ddf8.h"
#include "code_0208e190.h"
#include "code_0208e2f0.h"
#include "stream_write_and_wide_string_conversion.h"
#include "locale_data.h"
#include "code_02090ba8.h"
#include "string.h"
#include "code_02090620.h"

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
    if (remaining == 0 || file->mFailed != 0 || file->mKind == FILE_KIND_NONE) {
        return 0;
    }
    buffered = !file->mNoNewlineConversion || file->mBufferMode == FILE_BUFFER_MODE_FULL ||
               file->mBufferMode == FILE_BUFFER_MODE_LINE;
    if (file->mWriteState == FILE_STATE_IDLE && (file->mWriteMode & FILE_MODE_WRITE) != 0) {
        file->mWriteState = FILE_STATE_WRITING;
        FileResetBuffer(file);
    }
    if (file->mWriteState != FILE_STATE_WRITING) {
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
                if (file->mBufferMode == FILE_BUFFER_MODE_LINE && (scanLength = chunk) != 0 &&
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
                if ((file->mBufferRemaining == 0 || newline || file->mBufferMode == FILE_BUFFER_MODE_NONE) &&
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
    if (file->mBufferMode != FILE_BUFFER_MODE_FULL) {
        file->mBufferRemaining = 0;
    }
    return written / elementSize;
}

int fflush(FILE *stream) {
    if (!stream) {
        return FflushAll();
    }
    if (stream->mFailed != 0 || stream->mKind == FILE_KIND_NONE) {
        return -1;
    }
    if (stream->mWriteMode == FILE_MODE_READ) {
        return 0;
    }
    if (stream->mWriteState >= FILE_STATE_READING_EXTRA_FIRST) {
        stream->mWriteState = FILE_STATE_READING;
    }
    if (stream->mWriteState == FILE_STATE_READING) {
        stream->mBufferRemaining = 0;
    }
    if (stream->mWriteState != FILE_STATE_WRITING) {
        stream->mWriteState = FILE_STATE_IDLE;
        return 0;
    }
    if (FileFlushBuffer(stream, 0) != 0) {
        stream->mFailed = 1;
        stream->mBufferRemaining = 0;
        return -1;
    }
    stream->mWriteState = FILE_STATE_IDLE;
    stream->mPosition = 0;
    stream->mBufferRemaining = 0;
    return 0;
}

int mbtowc(wchar_t *dst, const char *src, size_t count) {
    if (src == 0) {
        return 0;
    }
    if (count == 0) {
        return -1;
    }
    if (dst) {
        *dst = *(unsigned char *) src;
    }
    if (*src == 0) {
        return 0;
    }
    return 1;
}

int wctomb(char *dst, wchar_t wc) {
    if (dst == 0) {
        return 0;
    }
    *dst = wc;
    return 1;
}

/* wide char to multibyte through the active locale's converter */
int WcToMbLocale(char *dst, wchar_t wc) {
    return sLocale.conv->wctomb(dst, wc);
}

size_t wcstombs(char *dst, const wchar_t *src, size_t count) {
    char multibyte[4];
    size_t len = 0;
    size_t cl;
    if (dst == 0 || src == 0) {
        return 0;
    }
    while (1) {
        if (*src == 0) {
            dst[len] = 0;
            break;
        }
        cl = WcToMbLocale(multibyte, *src++);
        if (len + cl > count) {
            break;
        }
        strncpy(dst + len, multibyte, cl);
        len += cl;
        if (len > count) {
            break;
        }
    }
    return len;
}

void *memcpy(void *dst, const void *source, size_t count) {
    char *dstBytes = dst;
    const char *srcBytes = source;
    if (count) {
        do {
            *dstBytes++ = *srcBytes++;
        } while (--count);
    }
    return dst;
}
