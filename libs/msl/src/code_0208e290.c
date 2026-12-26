#include "code_0208e290.h"
#include "types.h"
#include "code_0208e2f0.h"
#include "code_0208e2dc.h"

void *memmove(void *dst, const void *src, u32 count) {
    s8 *dstBytes;
    s32 frontByte;
    s8 *srcEnd;
    s8 *dstEnd;
    s32 backByte;
    s8 *dstStart;
    s8 *srcBytes;
    s32 remaining;
    dstStart = dst;
    srcBytes = src;
    remaining = count;

    if (srcBytes >= dstStart) {
        dstBytes = dstStart;
        if (remaining == 0) {
            return dstStart;
        }
        do {
            frontByte = *srcBytes;
            srcBytes++;
            remaining--;
            *dstBytes = frontByte;
            dstBytes++;
        } while (remaining != 0);
        return dstStart;
    }
    srcEnd = &srcBytes[remaining];
    dstEnd = &dstStart[remaining];
    if (remaining == 0) {
        return dstStart;
    }
    do {
        srcEnd--;
        backByte = *srcEnd;
        remaining--;
        dstEnd--;
        *dstEnd = backByte;
    } while (remaining != 0);
    return dstStart;
}

void *memset(void *dst, s32 fillByte, s32 count) {
    FillBytes(dst, fillByte, count);
    return dst;
}
