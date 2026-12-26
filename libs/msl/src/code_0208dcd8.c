#include "code_0208dcd8.h"
#include "code_0208dc20.h"
#include "code_02077ff0.h"
#include "code_02077ebc.h"
#include "code_02076f40.h"
#include "code_0208ddf8.h"
#include "code_0208e190.h"
#include "code_0208e2f0.h"
#include "stream_write_and_wide_string_conversion.h"
#include "print_memory_multibyte_write.h"

s32 gLockHoldCounts[9];
OSMutex gLockMutexes[9];

u32 FwriteBody(const char *data, u32 itemSize, u32 itemCount, FILE *stream);

void ConvertNewlinesNop(u8 *buffer, u32 *length);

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

int fflush(FILE *stream) {
    if (!stream) {
        return FflushAll();
    }
    if (stream->mFailed != 0 || stream->mKind == 0) {
        return -1;
    }
    if (stream->mWriteMode == 1) {
        return 0;
    }
    if (stream->mWriteState >= 3) {
        stream->mWriteState = 2;
    }
    if (stream->mWriteState == 2) {
        stream->mBufferRemaining = 0;
    }
    if (stream->mWriteState != 1) {
        stream->mWriteState = 0;
        return 0;
    }
    if (FileFlushBuffer(stream, 0) != 0) {
        stream->mFailed = 1;
        stream->mBufferRemaining = 0;
        return -1;
    }
    stream->mWriteState = 0;
    stream->mPosition = 0;
    stream->mBufferRemaining = 0;
    return 0;
}

char *strncpy(char *dst, const char *src, size_t count);
extern Locale sLocale;

int mbtowc(wchar_t *dst, const char *src, size_t n) {
    if (src == 0) {
        return 0;
    }
    if (n == 0) {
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
int WcToMbLocale(char *s, wchar_t wc) {
    return sLocale.conv->wctomb(s, wc);
}

size_t wcstombs(char *dst, const wchar_t *src, size_t count) {
    char tmp[4];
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
        cl = WcToMbLocale(tmp, *src++);
        if (len + cl > count) {
            break;
        }
        strncpy(dst + len, tmp, cl);
        len += cl;
        if (len > count) {
            break;
        }
    }
    return len;
}

void *memcpy(void *dst, const void *s, size_t count) {
    char *dstBytes = dst;
    const char *srcBytes = s;
    if (count) {
        do {
            *dstBytes++ = *srcBytes++;
        } while (--count);
    }
    return dst;
}

/* collation weight of each character from the space on */
unsigned short data_020a9cb4[96] = {
    1,  2,  3,  4,  5,  6,  7,  8,  9,  10, 11, 12, 13, 14, 15, 16, 33, 34, 35, 36, 37, 38, 39, 40,
    41, 42, 17, 18, 19, 20, 21, 22, 23, 43, 45, 47, 49, 51, 53, 55, 57, 59, 61, 63, 65, 67, 69, 71,
    73, 75, 77, 79, 81, 83, 85, 87, 89, 91, 93, 24, 25, 26, 27, 28, 0,  44, 46, 48, 50, 52, 54, 56,
    58, 60, 62, 64, 66, 68, 70, 72, 74, 76, 78, 80, 82, 84, 86, 88, 90, 92, 94, 29, 30, 31, 32, 0,
};

/* collation table of the locale */
typedef struct {
    /* 00 */ int mUnk_00;
    /* 04 */ int mUnk_04;
    /* 08 */ const unsigned short *mUnk_08;
    /* 0c */ const unsigned short *mUnk_0c;
} LocaleCollate;

/* time formats and names of the locale */
typedef struct {
    /* 00 */ const char *am_pm;
    /* 04 */ const char *dateTimeFormat;
    /* 08 */ const char *time12Format;
    /* 0c */ const char *dateFormat;
    /* 10 */ const char *time24Format;
    /* 14 */ const char *dayNames;
    /* 18 */ const char *monthNames;
    /* 1c */ const char *timeZone;
} LocaleTime;

LocaleTime data_020a9c94 = {
    "AM|PM",
    "%a %b %e %T %Y",
    "%I:%M:%S %p",
    "%m/%d/%y",
    "%T",
    "Sun|Sunday|Mon|Monday|Tue|Tuesday|Wed|Wednesday|Thu|Thursday|Fri|Friday|Sat|Saturday",
    "Jan|January|Feb|February|Mar|March|Apr|April|May|May|Jun|June|Jul|July|Aug|August|Sep|September|Oct|October|Nov|"
    "November|Dec|December",
    "",
};
LocaleCollate data_020a9c84 = {0x20, 0x6e, 0, data_020a9cb4};
extern CharConv data_020a9c7c;
Locale sLocale = {&data_020a9c94, &data_020a9c84, &data_020a9c7c};
