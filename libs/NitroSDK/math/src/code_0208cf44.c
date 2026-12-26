#include "code_0208cf44.h"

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
