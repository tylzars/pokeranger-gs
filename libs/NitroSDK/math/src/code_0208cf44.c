#include "code_0208cf44.h"
#include "types.h"
#include "code_0208d024.h"
#include "code_0208cf78.h"
#include "code_0208cfc4.h"

s32 CopyString(void *dst, const void *src) {
    u8 *result;
    u8 *dstCursor;
    s8 *srcCursor;
    dstCursor = dst;
    srcCursor = (s8 *) src;

    result = dstCursor;
    while (*srcCursor != 0) {
        *dstCursor++ = *srcCursor++;
    }
    *dstCursor = 0;
    return (s32) (result);
}

void STD_CopyLStringZeroFill(u8 *dst, s8 *src, s32 size) {
    s32 maxLength;
    s32 i;
    s8 *srcCursor;

    maxLength = size - 1;
    srcCursor = src;
    i = 0;
    if (maxLength > 0) {
        do {
            dst[i] = *srcCursor;
            i++;
            if (*srcCursor != 0) {
                srcCursor++;
            }
        } while (i < maxLength);
    }
    dst[i] = 0;
    GetStringLength(src);
}

s32 CopyStringUpToSize(char *dst, const char *src, s32 size) {
    s32 maxLength;
    s32 i;
    s8 *srcCursor;

    maxLength = size - 1;
    srcCursor = ((s8 *) src);
    i = 0;
    if (maxLength > 0) {
        do {
            dst[i] = *srcCursor;
            if (*srcCursor == 0) {
                break;
            }
            i++;
            srcCursor++;
        } while (i < maxLength);
    }
    if (i >= size - 1 && size != 0) {
        dst[i] = 0;
    }
    return GetStringLength(src);
}
