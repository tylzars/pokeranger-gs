#include "types.h"
#include "code_0208e2f0.h"
#include "code_0208e2dc.h"

void *memset(void *dst, s32 fillByte, s32 count) {
    FillBytes(dst, fillByte, count);
    return dst;
}
