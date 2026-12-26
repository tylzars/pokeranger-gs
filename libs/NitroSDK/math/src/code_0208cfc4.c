#include "code_0208cfc4.h"
#include "code_0208d024.h"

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
