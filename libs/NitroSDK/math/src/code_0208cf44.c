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

void STD_CopyLStringZeroFill(u8 *a0, s8 *a1, s32 a2) {
    s32 v1;
    s32 v3;
    s8 *v2;

    v1 = a2 - 1;
    v2 = a1;
    v3 = 0;
    if (v1 > 0) {
        do {
            a0[v3] = *v2;
            v3++;
            if (*v2 != 0) {
                v2++;
            }
        } while (v3 < v1);
    }
    a0[v3] = 0;
    GetStringLength(a1);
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
